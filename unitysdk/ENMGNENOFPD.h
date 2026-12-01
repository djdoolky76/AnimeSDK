#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"
#include "unitysdk/UnityEngine/Keyframe.h"

class BCELJLLOAFK;
namespace MoleMole::Config { class AnimatorStateTimeSegment; }

#define ENMGNENOFPD_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x1612EF80)
#define ENMGNENOFPD_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x1612F080)
#define ENMGNENOFPD__CTOR_OFFSET UNITYSDK_OFFSET(0x1612F010)

inline static constexpr unsigned int ENMGNENOFPD_TypeDefinitionIndex = 78198;

class ENMGNENOFPD : public ::LNPHFPJPOHO
{
public:
	::MoleMole::Config::AnimatorStateTimeSegment* JKFPNKLAIBK; // 0x90
	::BCELJLLOAFK* BDMCNFDGKEL; // 0x98
	::UnityEngine::Keyframe JFNNIOMNPDK; // 0xA0
	::UnityEngine::Keyframe DACPIPMGIJF; // 0xBC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMGNENOFPD__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMGNENOFPD_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMGNENOFPD_DMCMALDCCNL_OFFSET))(this);
	}
};
