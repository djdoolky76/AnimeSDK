#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HDOADGFDCHM;
namespace MoleMole { class UILiveHouseInGamePerfectEffectWidgetController; }

#define HDOADGFDCHM_JDGOCJDDLCN_ODCNLMNAAAG_OFFSET UNITYSDK_OFFSET(0x17560EA0)
#define HDOADGFDCHM_JDGOCJDDLCN__CTOR_OFFSET UNITYSDK_OFFSET(0x17560E90)

inline static constexpr unsigned int HDOADGFDCHM_JDGOCJDDLCN_TypeDefinitionIndex = 51329;

class HDOADGFDCHM_JDGOCJDDLCN : public ::System::Object
{
public:
	::HDOADGFDCHM* FNBOEMNMCMG; // 0x10
	::MoleMole::UILiveHouseInGamePerfectEffectWidgetController* DCFGPKLKLCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDOADGFDCHM_JDGOCJDDLCN__CTOR_OFFSET))(this);
	}

	::System::Void ODCNLMNAAAG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDOADGFDCHM_JDGOCJDDLCN_ODCNLMNAAAG_OFFSET))(this);
	}
};
