#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define AMAZON_RUNTIME_AMAZONSERVICECLIENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5A1240)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT___C__COMPOSEURL_B__66_0_OFFSET UNITYSDK_OFFSET(0xD5A1290)
#define AMAZON_RUNTIME_AMAZONSERVICECLIENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD5A1280)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AmazonServiceClient___c_TypeDefinitionIndex = 41070;

	class AmazonServiceClient___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AmazonServiceClient___c_TypeDefinitionIndex)->GetStaticField(0x16F0, 2);
		}
		static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::Boolean>** StaticGet___9__66_0()
		{
			return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AmazonServiceClient___c_TypeDefinitionIndex)->GetStaticField(0x16F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _ComposeUrl_b__66_0(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> EA22924C70403BEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICECLIENT___C__COMPOSEURL_B__66_0_OFFSET))(this, EA22924C70403BEB);
		}
	};
}
