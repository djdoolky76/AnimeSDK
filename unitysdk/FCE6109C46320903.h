#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/AreaSelectResult.h"
#include "unitysdk/miHoYo/HYG/Entities/BuildingTaskState.h"

namespace miHoYo::HYG::Entities { class AreaSelectToolBase; }

#define FCE6109C46320903_A86CD787C11BFD88_OFFSET UNITYSDK_OFFSET(0xB2928F0)
#define FCE6109C46320903_B390C23F986734AD_OFFSET UNITYSDK_OFFSET(0xB2928E0)
#define FCE6109C46320903_BFFE5BE6127274B7_OFFSET UNITYSDK_OFFSET(0xB292910)
#define FCE6109C46320903_E35F8D2A50B12AC9_OFFSET UNITYSDK_OFFSET(0xB2928B0)
#define FCE6109C46320903_F22CD17B543DD98F_OFFSET UNITYSDK_OFFSET(0xB2928C0)
#define FCE6109C46320903_F42686B852940724_OFFSET UNITYSDK_OFFSET(0xB292900)
#define FCE6109C46320903__CTOR_OFFSET UNITYSDK_OFFSET(0xB2928D0)

inline static constexpr unsigned int FCE6109C46320903_TypeDefinitionIndex = 6905;

class FCE6109C46320903 : public ::System::Object
{
public:
	::miHoYo::HYG::Entities::AreaSelectToolBase* EB21468BD950AAB8; // 0x10
	::miHoYo::HYG::Entities::BuildingTaskState EC67BE881299D7CD; // 0x18
	::miHoYo::HYG::Entities::AreaSelectResult F3979009A48C517F; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCE6109C46320903__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::AreaSelectResult E35F8D2A50B12AC9()
	{
		return ((::miHoYo::HYG::Entities::AreaSelectResult(*)(::PVOID))((::PBYTE)hIl2Cpp + FCE6109C46320903_E35F8D2A50B12AC9_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::BuildingTaskState F22CD17B543DD98F()
	{
		return ((::miHoYo::HYG::Entities::BuildingTaskState(*)(::PVOID))((::PBYTE)hIl2Cpp + FCE6109C46320903_F22CD17B543DD98F_OFFSET))(this);
	}

	::System::Void B390C23F986734AD(::miHoYo::HYG::Entities::AreaSelectToolBase* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::AreaSelectToolBase*))((::PBYTE)hIl2Cpp + FCE6109C46320903_B390C23F986734AD_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A86CD787C11BFD88(::miHoYo::HYG::Entities::BuildingTaskState E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::BuildingTaskState))((::PBYTE)hIl2Cpp + FCE6109C46320903_A86CD787C11BFD88_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::AreaSelectToolBase* F42686B852940724()
	{
		return ((::miHoYo::HYG::Entities::AreaSelectToolBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCE6109C46320903_F42686B852940724_OFFSET))(this);
	}

	::System::Void BFFE5BE6127274B7(::miHoYo::HYG::Entities::AreaSelectResult E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::AreaSelectResult))((::PBYTE)hIl2Cpp + FCE6109C46320903_BFFE5BE6127274B7_OFFSET))(this, E195662459BB85EA);
	}
};
