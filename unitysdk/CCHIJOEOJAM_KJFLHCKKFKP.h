#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigLevelResultPerforms; }

#define CCHIJOEOJAM_KJFLHCKKFKP_JDHLEJBPEDG_OFFSET UNITYSDK_OFFSET(0x15E42700)
#define CCHIJOEOJAM_KJFLHCKKFKP__CTOR_OFFSET UNITYSDK_OFFSET(0x15E426F0)

inline static constexpr unsigned int CCHIJOEOJAM_KJFLHCKKFKP_TypeDefinitionIndex = 50579;

class CCHIJOEOJAM_KJFLHCKKFKP : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHIJOEOJAM_KJFLHCKKFKP__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigLevelResultPerforms* JDHLEJBPEDG()
	{
		return ((::MoleMole::Config::ConfigLevelResultPerforms*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHIJOEOJAM_KJFLHCKKFKP_JDHLEJBPEDG_OFFSET))(this);
	}
};
