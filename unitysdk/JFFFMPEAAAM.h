#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPBKIKMIGLP.h"

namespace MoleMole::Config { class ConfigGachaPerformanceFadeOutEffectNode; }

#define JFFFMPEAAAM_LOIEGNLKMAB_OFFSET UNITYSDK_OFFSET(0x19C2A590)
#define JFFFMPEAAAM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19C2A4E0)
#define JFFFMPEAAAM__CTOR_OFFSET UNITYSDK_OFFSET(0x19C2A790)

inline static constexpr unsigned int JFFFMPEAAAM_TypeDefinitionIndex = 63674;

class JFFFMPEAAAM : public ::JPBKIKMIGLP
{
public:
	::MoleMole::Config::ConfigGachaPerformanceFadeOutEffectNode* CMAKNPIPDMB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFFMPEAAAM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFFMPEAAAM_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void LOIEGNLKMAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFFMPEAAAM_LOIEGNLKMAB_OFFSET))(this);
	}
};
