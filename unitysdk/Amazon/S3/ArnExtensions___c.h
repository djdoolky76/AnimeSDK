#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define AMAZON_S3_ARNEXTENSIONS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6B3090)
#define AMAZON_S3_ARNEXTENSIONS___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD6B30D0)
#define AMAZON_S3_ARNEXTENSIONS___C__HASVALIDACCOUNTID_B__9_0_OFFSET UNITYSDK_OFFSET(0xD6B30E0)

namespace Amazon::S3
{
	inline static constexpr unsigned int ArnExtensions___c_TypeDefinitionIndex = 53084;

	class ArnExtensions___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ArnExtensions___c_TypeDefinitionIndex)->GetStaticField(0x2EE0, 2);
		}
		static ::System::Func_2<::System::Char, ::System::Boolean>** StaticGet___9__9_0()
		{
			return (::System::Func_2<::System::Char, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ArnExtensions___c_TypeDefinitionIndex)->GetStaticField(0x2EE8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_ARNEXTENSIONS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_ARNEXTENSIONS___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _HasValidAccountId_b__9_0(::System::Char EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + AMAZON_S3_ARNEXTENSIONS___C__HASVALIDACCOUNTID_B__9_0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
