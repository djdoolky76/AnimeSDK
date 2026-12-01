#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HDOADGFDCHM;
namespace MoleMole { class UILiveHouseInGamePerfectEffectWidgetController; }

#define HDOADGFDCHM_IKBNLEBNEPI_JIPCIHEDFMC_OFFSET UNITYSDK_OFFSET(0x1A3ED8C0)
#define HDOADGFDCHM_IKBNLEBNEPI__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3ED8B0)

inline static constexpr unsigned int HDOADGFDCHM_IKBNLEBNEPI_TypeDefinitionIndex = 51327;

class HDOADGFDCHM_IKBNLEBNEPI : public ::System::Object
{
public:
	::MoleMole::UILiveHouseInGamePerfectEffectWidgetController* DCFGPKLKLCF; // 0x10
	::HDOADGFDCHM* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDOADGFDCHM_IKBNLEBNEPI__CTOR_OFFSET))(this);
	}

	::System::Void JIPCIHEDFMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDOADGFDCHM_IKBNLEBNEPI_JIPCIHEDFMC_OFFSET))(this);
	}
};
