#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

class HKPLACCECNM;

#define ODJOCLDPMCM_HCAEPGBHMLK_OFFSET UNITYSDK_OFFSET(0x11F81640)
#define ODJOCLDPMCM_KJAFMJIDDNP_OFFSET UNITYSDK_OFFSET(0x11F81650)
#define ODJOCLDPMCM_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x11F815B0)
#define ODJOCLDPMCM__CTOR_OFFSET UNITYSDK_OFFSET(0x11F815A0)

inline static constexpr unsigned int ODJOCLDPMCM_TypeDefinitionIndex = 61272;

class ODJOCLDPMCM : public ::HJHDHIOGGAI
{
public:
	::HKPLACCECNM* _EJOKNGMNEEM_k__BackingField; // 0x20
	::System::Int32 EIHLHAHOKEK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJOCLDPMCM__CTOR_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::Int32 EIHLHAHOKEK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + ODJOCLDPMCM_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, EIHLHAHOKEK);
	}

	::System::Void HCAEPGBHMLK(::HKPLACCECNM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::HKPLACCECNM*))((::PBYTE)hIl2Cpp + ODJOCLDPMCM_HCAEPGBHMLK_OFFSET))(this, HNKPIJBBEMN);
	}

	::HKPLACCECNM* KJAFMJIDDNP()
	{
		return ((::HKPLACCECNM*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJOCLDPMCM_KJAFMJIDDNP_OFFSET))(this);
	}
};
