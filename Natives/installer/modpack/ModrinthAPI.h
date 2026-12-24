#import <Foundation/Foundation.h>
#import "ModpackAPI.h"

@interface ModrinthAPI : ModpackAPI

// Single mod installation. Blocking, do not call on the main thread.
// Returns the plan described in ModResolver.h, or nil with errorString set.
- (NSDictionary *)planForMod:(NSString *)projectId target:(NSDictionary *)target modsPath:(NSString *)modsPath errorString:(NSString **)errorString;
@end
