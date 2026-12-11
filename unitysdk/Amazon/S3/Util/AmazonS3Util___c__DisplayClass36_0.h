#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define AMAZON_S3_UTIL_AMAZONS3UTIL___C__DISPLAYCLASS36_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD788BA0)
#define AMAZON_S3_UTIL_AMAZONS3UTIL___C__DISPLAYCLASS36_0__RESOURCEPATHCONTAINSOUTPOSTSRESOURCE_B__1_OFFSET UNITYSDK_OFFSET(0xD789120)

namespace Amazon::S3::Util
{
	inline static constexpr unsigned int AmazonS3Util___c__DisplayClass36_0_TypeDefinitionIndex = 53685;

	class AmazonS3Util___c__DisplayClass36_0 : public ::System::Object
	{
	public:
		::System::Func_2<::System::String*, ::System::Boolean>* IsOutpostResource; // 0x10
		::Il2CppArray<::System::Char>* separators; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL___C__DISPLAYCLASS36_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _ResourcePathContainsOutpostsResource_b__1(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> BB701774F20B753A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL___C__DISPLAYCLASS36_0__RESOURCEPATHCONTAINSOUTPOSTSRESOURCE_B__1_OFFSET))(this, BB701774F20B753A);
		}
	};
}
