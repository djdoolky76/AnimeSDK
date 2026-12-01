#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define DAHBNHFENBF_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x17643510)
#define DAHBNHFENBF_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x176435A0)
#define DAHBNHFENBF_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x17643630)
#define DAHBNHFENBF__CCTOR_OFFSET UNITYSDK_OFFSET(0x17643490)
#define DAHBNHFENBF__CTOR_OFFSET UNITYSDK_OFFSET(0x17643500)

inline static constexpr unsigned int DAHBNHFENBF_TypeDefinitionIndex = 71997;

class DAHBNHFENBF : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x7A; // 0x0
	::Foundation::Unreal::FGameplayTagContainer LLCNOLNHGLN; // 0x20
	::System::UInt32 KDOPDEOMNFP; // 0x90

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DAHBNHFENBF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAHBNHFENBF__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAHBNHFENBF_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAHBNHFENBF_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 JDJHONKJOHM, ::Foundation::Unreal::FGameplayTagContainer EEGDMDMKKDP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Foundation::Unreal::FGameplayTagContainer))((::PBYTE)hIl2Cpp + DAHBNHFENBF_PJPMNEMEHCJ_OFFSET))(this, JDJHONKJOHM, EEGDMDMKKDP);
	}
};
