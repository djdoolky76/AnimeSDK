#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigGachaPerformance; }

#define ELKMKIKFPME_EKOOKBBAOIP_JDHLEJBPEDG_OFFSET UNITYSDK_OFFSET(0x154D1FE0)
#define ELKMKIKFPME_EKOOKBBAOIP__CTOR_OFFSET UNITYSDK_OFFSET(0x154D1FD0)

inline static constexpr unsigned int ELKMKIKFPME_EKOOKBBAOIP_TypeDefinitionIndex = 72078;

class ELKMKIKFPME_EKOOKBBAOIP : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELKMKIKFPME_EKOOKBBAOIP__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigGachaPerformance* JDHLEJBPEDG()
	{
		return ((::MoleMole::Config::ConfigGachaPerformance*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELKMKIKFPME_EKOOKBBAOIP_JDHLEJBPEDG_OFFSET))(this);
	}
};
