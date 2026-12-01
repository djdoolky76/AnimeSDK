#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"

class NBFGDGIIFIG;
class NCDBOLPGMJP;
class PFHGMOEEAOJ;
namespace MoleMole { class UIActivityWeekRewardComponentPopWindowController; }

#define GLAOPPAOHHM_ABAAMJACHAD_OFFSET UNITYSDK_OFFSET(0x17CA8E90)
#define GLAOPPAOHHM_BCEEEANIIFK_OFFSET UNITYSDK_OFFSET(0x17CA9BE0)
#define GLAOPPAOHHM_GEOIKEJHAKC_OFFSET UNITYSDK_OFFSET(0x17CA8EE0)
#define GLAOPPAOHHM_HDPAGELOFNJ_OFFSET UNITYSDK_OFFSET(0x17CA9290)
#define GLAOPPAOHHM_OGCHOHCLGDK_OFFSET UNITYSDK_OFFSET(0x17CA9F60)
#define GLAOPPAOHHM_PHHJMIDGLCJ_OFFSET UNITYSDK_OFFSET(0x17CA9580)
#define GLAOPPAOHHM__CTOR_OFFSET UNITYSDK_OFFSET(0x17CA8E30)

inline static constexpr unsigned int GLAOPPAOHHM_TypeDefinitionIndex = 65938;

class GLAOPPAOHHM : public ::System::Object
{
public:
	::NBFGDGIIFIG* GAOEALKALPN; // 0x10
	::MoleMole::UIActivityWeekRewardComponentPopWindowController* GCLFMABDCBK; // 0x18
	::PFHGMOEEAOJ* DJOIOPIILAD; // 0x20
	::Foundation::Coroutine::CoroutineHandle HGFNENAGDNM; // 0x28
	::System::Single COHAAOFNOJE; // 0x2C
	::System::Single KPOPOIIFKDF; // 0x30
	::System::Single EPCBPPMKHOM; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAOPPAOHHM__CTOR_OFFSET))(this);
	}

	::System::Void ABAAMJACHAD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAOPPAOHHM_ABAAMJACHAD_OFFSET))(this);
	}

	::System::Void GEOIKEJHAKC(::System::UInt32 OJOEFPIEFLM, ::System::UInt32 EJIMBGKAAJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + GLAOPPAOHHM_GEOIKEJHAKC_OFFSET))(this, OJOEFPIEFLM, EJIMBGKAAJJ);
	}

	::System::Void HDPAGELOFNJ(::System::Boolean KBFLMFGIMMM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GLAOPPAOHHM_HDPAGELOFNJ_OFFSET))(this, KBFLMFGIMMM);
	}

	::System::Void PHHJMIDGLCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAOPPAOHHM_PHHJMIDGLCJ_OFFSET))(this);
	}

	::System::Void BCEEEANIIFK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAOPPAOHHM_BCEEEANIIFK_OFFSET))(this);
	}

	::System::Void OGCHOHCLGDK(::MoleMole::UIActivityWeekRewardComponentPopWindowController* GCLFMABDCBK, ::NCDBOLPGMJP* DJOIOPIILAD, ::NBFGDGIIFIG* KJHCACIPENN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIActivityWeekRewardComponentPopWindowController*, ::NCDBOLPGMJP*, ::NBFGDGIIFIG*))((::PBYTE)hIl2Cpp + GLAOPPAOHHM_OGCHOHCLGDK_OFFSET))(this, GCLFMABDCBK, DJOIOPIILAD, KJHCACIPENN);
	}
};
