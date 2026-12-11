#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon { class Arn; }
namespace Amazon::S3 { class S3OutpostResource; }
namespace System { class String; }

#define AMAZON_S3_ARNEXTENSIONS_HASVALIDACCOUNTID_OFFSET UNITYSDK_OFFSET(0xD6B2CC0)
#define AMAZON_S3_ARNEXTENSIONS_ISMRAPARN_OFFSET UNITYSDK_OFFSET(0xD6B2E30)
#define AMAZON_S3_ARNEXTENSIONS_ISOUTPOSTARN_OFFSET UNITYSDK_OFFSET(0xD6B2C60)
#define AMAZON_S3_ARNEXTENSIONS_ISSERVICE_OFFSET UNITYSDK_OFFSET(0xD6B28D0)
#define AMAZON_S3_ARNEXTENSIONS_PARSEOUTPOST_OFFSET UNITYSDK_OFFSET(0xD6B2900)
#define AMAZON_S3_ARNEXTENSIONS_TRYPARSEACCESSPOINT_OFFSET UNITYSDK_OFFSET(0xD6B2ED0)
#define AMAZON_S3_ARNEXTENSIONS_TRYPARSEBUCKET_OFFSET UNITYSDK_OFFSET(0xD6B2FB0)

namespace Amazon::S3
{
	inline static constexpr unsigned int ArnExtensions_TypeDefinitionIndex = 53085;

	class ArnExtensions : public ::System::Object
	{
	public:
		// static const ::System::String* ResourceTypeAccessPoint; // 0x0
		// static const ::System::String* ResourceTypeBucketName; // 0x0
		// static const ::System::String* ResourceTypeOutpostAccessPoint; // 0x0

		static ::System::Boolean IsService(::Amazon::Arn* B26C82BB23B91389, ::System::String* A82FD81F40A7B5D8)
		{
			return ((::System::Boolean(*)(::Amazon::Arn*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_ARNEXTENSIONS_ISSERVICE_OFFSET))(B26C82BB23B91389, A82FD81F40A7B5D8);
		}

		static ::Amazon::S3::S3OutpostResource* ParseOutpost(::Amazon::Arn* B26C82BB23B91389)
		{
			return ((::Amazon::S3::S3OutpostResource*(*)(::Amazon::Arn*))((::PBYTE)hIl2Cpp + AMAZON_S3_ARNEXTENSIONS_PARSEOUTPOST_OFFSET))(B26C82BB23B91389);
		}

		static ::System::Boolean HasValidAccountId(::Amazon::Arn* B26C82BB23B91389)
		{
			return ((::System::Boolean(*)(::Amazon::Arn*))((::PBYTE)hIl2Cpp + AMAZON_S3_ARNEXTENSIONS_HASVALIDACCOUNTID_OFFSET))(B26C82BB23B91389);
		}

		static ::System::Boolean IsMRAPArn(::Amazon::Arn* B26C82BB23B91389)
		{
			return ((::System::Boolean(*)(::Amazon::Arn*))((::PBYTE)hIl2Cpp + AMAZON_S3_ARNEXTENSIONS_ISMRAPARN_OFFSET))(B26C82BB23B91389);
		}

		static ::System::Boolean IsOutpostArn(::Amazon::Arn* B26C82BB23B91389)
		{
			return ((::System::Boolean(*)(::Amazon::Arn*))((::PBYTE)hIl2Cpp + AMAZON_S3_ARNEXTENSIONS_ISOUTPOSTARN_OFFSET))(B26C82BB23B91389);
		}

		static ::System::Boolean TryParseAccessPoint(::Amazon::Arn* B26C82BB23B91389, ::System::String*& FEB78534492F5318)
		{
			return ((::System::Boolean(*)(::Amazon::Arn*, ::System::String*&))((::PBYTE)hIl2Cpp + AMAZON_S3_ARNEXTENSIONS_TRYPARSEACCESSPOINT_OFFSET))(B26C82BB23B91389, FEB78534492F5318);
		}

		static ::System::Boolean TryParseBucket(::Amazon::Arn* B26C82BB23B91389, ::System::String*& B6DEB5B9BB547BF8)
		{
			return ((::System::Boolean(*)(::Amazon::Arn*, ::System::String*&))((::PBYTE)hIl2Cpp + AMAZON_S3_ARNEXTENSIONS_TRYPARSEBUCKET_OFFSET))(B26C82BB23B91389, B6DEB5B9BB547BF8);
		}
	};
}
