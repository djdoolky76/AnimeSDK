#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_MATHF_ABS_OFFSET UNITYSDK_OFFSET(0x14216870)
#define SYSTEM_MATHF_EXP_OFFSET UNITYSDK_OFFSET(0x14216880)
#define SYSTEM_MATHF_MAX_OFFSET UNITYSDK_OFFSET(0x14216850)
#define SYSTEM_MATHF__CCTOR_OFFSET UNITYSDK_OFFSET(0x142167D0)

namespace System
{
	inline static constexpr unsigned int MathF_TypeDefinitionIndex = 42261;

	class MathF : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Single>** StaticGet_roundPower10Single()
		{
			return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(MathF_TypeDefinitionIndex)->GetStaticField(0x2C628, 2);
		}
		static ::System::Single* StaticGet_singleRoundLimit()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(MathF_TypeDefinitionIndex)->GetStaticField(0xD2C0, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_MATHF__CCTOR_OFFSET))();
		}

		static ::System::Single Max(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_MATHF_MAX_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		static ::System::Single Abs(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_MATHF_ABS_OFFSET))(EFF1A49B2A0B062F);
		}

		static ::System::Single Exp(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_MATHF_EXP_OFFSET))(EFF1A49B2A0B062F);
		}
	};
}
