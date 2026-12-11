#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }

#define AMAZON_UTIL_AWSSDKUTILS_ISSETMETHODSCACHEKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0xD66F600)
#define AMAZON_UTIL_AWSSDKUTILS_ISSETMETHODSCACHEKEY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD66F710)
#define AMAZON_UTIL_AWSSDKUTILS_ISSETMETHODSCACHEKEY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD66F770)
#define AMAZON_UTIL_AWSSDKUTILS_ISSETMETHODSCACHEKEY__CTOR_OFFSET UNITYSDK_OFFSET(0xD66D350)

namespace Amazon::Util
{
	inline static constexpr unsigned int AWSSDKUtils_IsSetMethodsCacheKey_TypeDefinitionIndex = 41657;

	class AWSSDKUtils_IsSetMethodsCacheKey : public ::System::Object
	{
	public:
		::System::String* PropertyName; // 0x10
		::System::Type* Type; // 0x18

		::System::Void _ctor(::System::Type* F001312809ED3B48, ::System::String* B2CD6F0768FA5797)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_ISSETMETHODSCACHEKEY__CTOR_OFFSET))(this, F001312809ED3B48, B2CD6F0768FA5797);
		}

		::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_ISSETMETHODSCACHEKEY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_ISSETMETHODSCACHEKEY_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_ISSETMETHODSCACHEKEY_TOSTRING_OFFSET))(this);
		}
	};
}
