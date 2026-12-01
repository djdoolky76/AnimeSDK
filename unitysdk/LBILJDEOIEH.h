#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPBKIKMIGLP.h"

namespace MoleMole::Config { class ConfigSetAnimatorTriggerCommonNodeV2; }

#define LBILJDEOIEH_EMPEGKBBDNA_OFFSET UNITYSDK_OFFSET(0x15973920)
#define LBILJDEOIEH_LOIEGNLKMAB_OFFSET UNITYSDK_OFFSET(0x159739E0)
#define LBILJDEOIEH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15973930)
#define LBILJDEOIEH__CTOR_OFFSET UNITYSDK_OFFSET(0x15973C10)

inline static constexpr unsigned int LBILJDEOIEH_TypeDefinitionIndex = 45273;

class LBILJDEOIEH : public ::JPBKIKMIGLP
{
public:
	::MoleMole::Config::ConfigSetAnimatorTriggerCommonNodeV2* CMAKNPIPDMB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBILJDEOIEH__CTOR_OFFSET))(this);
	}

	::System::Boolean EMPEGKBBDNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LBILJDEOIEH_EMPEGKBBDNA_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBILJDEOIEH_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void LOIEGNLKMAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBILJDEOIEH_LOIEGNLKMAB_OFFSET))(this);
	}
};
