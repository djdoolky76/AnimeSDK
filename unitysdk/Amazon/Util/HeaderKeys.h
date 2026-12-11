#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_UTIL_HEADERKEYS__CTOR_OFFSET UNITYSDK_OFFSET(0xD5F0C80)

namespace Amazon::Util
{
	inline static constexpr unsigned int HeaderKeys_TypeDefinitionIndex = 41266;

	class HeaderKeys : public ::System::Object
	{
	public:
		// static const ::System::String* IfModifiedSinceHeader; // 0x0
		// static const ::System::String* IfMatchHeader; // 0x0
		// static const ::System::String* IfNoneMatchHeader; // 0x0
		// static const ::System::String* IfUnmodifiedSinceHeader; // 0x0
		// static const ::System::String* ConfirmSelfBucketAccess; // 0x0
		// static const ::System::String* ContentRangeHeader; // 0x0
		// static const ::System::String* ContentTypeHeader; // 0x0
		// static const ::System::String* ContentLengthHeader; // 0x0
		// static const ::System::String* ContentMD5Header; // 0x0
		// static const ::System::String* ContentEncodingHeader; // 0x0
		// static const ::System::String* ContentDispositionHeader; // 0x0
		// static const ::System::String* ETagHeader; // 0x0
		// static const ::System::String* Expires; // 0x0
		// static const ::System::String* AuthorizationHeader; // 0x0
		// static const ::System::String* HostHeader; // 0x0
		// static const ::System::String* UserAgentHeader; // 0x0
		// static const ::System::String* LocationHeader; // 0x0
		// static const ::System::String* DateHeader; // 0x0
		// static const ::System::String* RangeHeader; // 0x0
		// static const ::System::String* ExpectHeader; // 0x0
		// static const ::System::String* AcceptHeader; // 0x0
		// static const ::System::String* ConnectionHeader; // 0x0
		// static const ::System::String* StatusHeader; // 0x0
		// static const ::System::String* XHttpMethodOverrideHeader; // 0x0
		// static const ::System::String* TransferEncodingHeader; // 0x0
		// static const ::System::String* RequestIdHeader; // 0x0
		// static const ::System::String* XAmzId2Header; // 0x0
		// static const ::System::String* XAmzCloudFrontIdHeader; // 0x0
		// static const ::System::String* XAmzRequestIdHeader; // 0x0
		// static const ::System::String* XAmzDateHeader; // 0x0
		// static const ::System::String* XAmzErrorType; // 0x0
		// static const ::System::String* XAmznErrorMessage; // 0x0
		// static const ::System::String* XAmzSignedHeadersHeader; // 0x0
		// static const ::System::String* XAmzContentSha256Header; // 0x0
		// static const ::System::String* XAmzDecodedContentLengthHeader; // 0x0
		// static const ::System::String* XAmzSecurityTokenHeader; // 0x0
		// static const ::System::String* XAmzAuthorizationHeader; // 0x0
		// static const ::System::String* XAmzRegionSetHeader; // 0x0
		// static const ::System::String* XAmzNonceHeader; // 0x0
		// static const ::System::String* XAmzServerSideEncryptionHeader; // 0x0
		// static const ::System::String* XAmzServerSideEncryptionAwsKmsKeyIdHeader; // 0x0
		// static const ::System::String* XAmzBucketRegion; // 0x0
		// static const ::System::String* XAmzAccountId; // 0x0
		// static const ::System::String* XAmzOutpostId; // 0x0
		// static const ::System::String* XAmzApiVersion; // 0x0
		// static const ::System::String* XAmzExpires; // 0x0
		// static const ::System::String* XAmzSignature; // 0x0
		// static const ::System::String* XAmzAlgorithm; // 0x0
		// static const ::System::String* XAmzCredential; // 0x0
		// static const ::System::String* XAmzTrailerHeader; // 0x0
		// static const ::System::String* XAmzCrc32; // 0x0
		// static const ::System::String* XAmzSSECustomerAlgorithmHeader; // 0x0
		// static const ::System::String* XAmzSSECustomerKeyHeader; // 0x0
		// static const ::System::String* XAmzSSECustomerKeyMD5Header; // 0x0
		// static const ::System::String* XAmzCopySourceSSECustomerAlgorithmHeader; // 0x0
		// static const ::System::String* XAmzCopySourceSSECustomerKeyHeader; // 0x0
		// static const ::System::String* XAmzCopySourceSSECustomerKeyMD5Header; // 0x0
		// static const ::System::String* XAmzStorageClassHeader; // 0x0
		// static const ::System::String* XAmzWebsiteRedirectLocationHeader; // 0x0
		// static const ::System::String* XAmzContentLengthHeader; // 0x0
		// static const ::System::String* XAmzAclHeader; // 0x0
		// static const ::System::String* XAmzCopySourceHeader; // 0x0
		// static const ::System::String* XAmzCopySourceRangeHeader; // 0x0
		// static const ::System::String* XAmzCopySourceIfMatchHeader; // 0x0
		// static const ::System::String* XAmzCopySourceIfModifiedSinceHeader; // 0x0
		// static const ::System::String* XAmzCopySourceIfNoneMatchHeader; // 0x0
		// static const ::System::String* XAmzCopySourceIfUnmodifiedSinceHeader; // 0x0
		// static const ::System::String* XAmzMetadataDirectiveHeader; // 0x0
		// static const ::System::String* XAmzMfaHeader; // 0x0
		// static const ::System::String* XAmzVersionIdHeader; // 0x0
		// static const ::System::String* XAmzUserAgentHeader; // 0x0
		// static const ::System::String* XAmzAbortDateHeader; // 0x0
		// static const ::System::String* XAmzAbortRuleIdHeader; // 0x0
		// static const ::System::String* XAmznTraceIdHeader; // 0x0
		// static const ::System::String* XAwsEc2MetadataTokenTtlSeconds; // 0x0
		// static const ::System::String* XAwsEc2MetadataToken; // 0x0
		// static const ::System::String* AmzSdkInvocationId; // 0x0
		// static const ::System::String* AmzSdkRequest; // 0x0
		// static const ::System::String* XAmzQueryError; // 0x0
		// static const ::System::String* XAmzS3ExpressSessionTokenQueryParam; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_HEADERKEYS__CTOR_OFFSET))(this);
		}
	};
}
