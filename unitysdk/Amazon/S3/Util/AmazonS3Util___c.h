#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define AMAZON_S3_UTIL_AMAZONS3UTIL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD789020)
#define AMAZON_S3_UTIL_AMAZONS3UTIL___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD789060)
#define AMAZON_S3_UTIL_AMAZONS3UTIL___C__RESOURCEPATHCONTAINSOUTPOSTSRESOURCE_B__36_0_OFFSET UNITYSDK_OFFSET(0xD789070)

namespace Amazon::S3::Util
{
	inline static constexpr unsigned int AmazonS3Util___c_TypeDefinitionIndex = 53684;

	class AmazonS3Util___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::String*, ::System::Boolean>** StaticGet___9__36_0()
		{
			return (::System::Func_2<::System::String*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AmazonS3Util___c_TypeDefinitionIndex)->GetStaticField(0x41A0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AmazonS3Util___c_TypeDefinitionIndex)->GetStaticField(0x41A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _ResourcePathContainsOutpostsResource_b__36_0(::System::String* A1602CC9D020D358)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL___C__RESOURCEPATHCONTAINSOUTPOSTSRESOURCE_B__36_0_OFFSET))(this, A1602CC9D020D358);
		}
	};
}
