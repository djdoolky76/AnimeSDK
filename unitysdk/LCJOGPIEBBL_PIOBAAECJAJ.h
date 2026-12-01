#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LCJOGPIEBBL;
class ScreenPlayData;
namespace System { class Action; }

#define LCJOGPIEBBL_PIOBAAECJAJ_BGCLNJLGJCP_OFFSET UNITYSDK_OFFSET(0x12650E80)
#define LCJOGPIEBBL_PIOBAAECJAJ_BHIKDOCBLOD_OFFSET UNITYSDK_OFFSET(0x12651090)
#define LCJOGPIEBBL_PIOBAAECJAJ_HINMLELEFMG_OFFSET UNITYSDK_OFFSET(0x12650F90)
#define LCJOGPIEBBL_PIOBAAECJAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12650A60)

inline static constexpr unsigned int LCJOGPIEBBL_PIOBAAECJAJ_TypeDefinitionIndex = 84595;

class LCJOGPIEBBL_PIOBAAECJAJ : public ::System::Object
{
public:
	::LCJOGPIEBBL* FNBOEMNMCMG; // 0x10
	::System::Action* GDOGEABLGGD; // 0x18
	::ScreenPlayData* PHHDCIKMJBO; // 0x20
	::System::Action* DKNPACKFMGM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCJOGPIEBBL_PIOBAAECJAJ__CTOR_OFFSET))(this);
	}

	::System::Void BGCLNJLGJCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCJOGPIEBBL_PIOBAAECJAJ_BGCLNJLGJCP_OFFSET))(this);
	}

	::System::Void HINMLELEFMG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCJOGPIEBBL_PIOBAAECJAJ_HINMLELEFMG_OFFSET))(this);
	}

	::System::Void BHIKDOCBLOD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCJOGPIEBBL_PIOBAAECJAJ_BHIKDOCBLOD_OFFSET))(this);
	}
};
