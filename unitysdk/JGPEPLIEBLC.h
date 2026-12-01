#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MainCityRewardPopShow; }

#define JGPEPLIEBLC_BGPFCMFBJAD_OFFSET UNITYSDK_OFFSET(0x1C3BE770)

inline static constexpr unsigned int JGPEPLIEBLC_TypeDefinitionIndex = 46465;

class JGPEPLIEBLC : public ::System::Object
{
public:
	static ::MoleMole::MainCityRewardPopShow* BGPFCMFBJAD(::MoleMole::MainCityRewardPopShow* MONCHGMGEEA)
	{
		return ((::MoleMole::MainCityRewardPopShow*(*)(::MoleMole::MainCityRewardPopShow*))((::PBYTE)hIl2Cpp + JGPEPLIEBLC_BGPFCMFBJAD_OFFSET))(MONCHGMGEEA);
	}
};
