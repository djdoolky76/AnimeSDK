#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/CampType.h"

#define COAJGCLLPIM_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x17035570)
#define COAJGCLLPIM_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x17035600)
#define COAJGCLLPIM_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x17035690)
#define COAJGCLLPIM__CCTOR_OFFSET UNITYSDK_OFFSET(0x170354F0)
#define COAJGCLLPIM__CTOR_OFFSET UNITYSDK_OFFSET(0x17035560)

inline static constexpr unsigned int COAJGCLLPIM_TypeDefinitionIndex = 56175;

class COAJGCLLPIM : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x3F; // 0x0
	::MoleMole::Config::CampType HJLPMKLMFNA; // 0x20
	::MoleMole::Config::CampType DCOCEEJMLMM; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + COAJGCLLPIM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COAJGCLLPIM__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COAJGCLLPIM_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COAJGCLLPIM_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::MoleMole::Config::CampType KNIJMGMHKNA, ::MoleMole::Config::CampType GPMPDIGCOMM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Config::CampType, ::MoleMole::Config::CampType))((::PBYTE)hIl2Cpp + COAJGCLLPIM_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, KNIJMGMHKNA, GPMPDIGCOMM);
	}
};
