#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define AMAZON_ARN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD61CB70)
#define AMAZON_ARN___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD61CBB0)
#define AMAZON_ARN___C__SET_ACCOUNTID_B__15_0_OFFSET UNITYSDK_OFFSET(0xD61CBC0)

namespace Amazon
{
	inline static constexpr unsigned int Arn___c_TypeDefinitionIndex = 41421;

	class Arn___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Arn___c_TypeDefinitionIndex)->GetStaticField(0x2B90, 2);
		}
		static ::System::Func_2<::System::Char, ::System::Boolean>** StaticGet___9__15_0()
		{
			return (::System::Func_2<::System::Char, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(Arn___c_TypeDefinitionIndex)->GetStaticField(0x2B98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_ARN___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_ARN___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _set_AccountId_b__15_0(::System::Char EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + AMAZON_ARN___C__SET_ACCOUNTID_B__15_0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
