#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPBKIKMIGLP.h"

namespace MoleMole::Config { class ConfigGachaPerformanceSendCmdWithoutParamsNode; }

#define BKDNMLHMANK_EMPEGKBBDNA_OFFSET UNITYSDK_OFFSET(0x17473220)
#define BKDNMLHMANK_LOIEGNLKMAB_OFFSET UNITYSDK_OFFSET(0x174732E0)
#define BKDNMLHMANK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17473230)
#define BKDNMLHMANK__CTOR_OFFSET UNITYSDK_OFFSET(0x17473470)

inline static constexpr unsigned int BKDNMLHMANK_TypeDefinitionIndex = 66914;

class BKDNMLHMANK : public ::JPBKIKMIGLP
{
public:
	::MoleMole::Config::ConfigGachaPerformanceSendCmdWithoutParamsNode* CMAKNPIPDMB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKDNMLHMANK__CTOR_OFFSET))(this);
	}

	::System::Boolean EMPEGKBBDNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BKDNMLHMANK_EMPEGKBBDNA_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKDNMLHMANK_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void LOIEGNLKMAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKDNMLHMANK_LOIEGNLKMAB_OFFSET))(this);
	}
};
