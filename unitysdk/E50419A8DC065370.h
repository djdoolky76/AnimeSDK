#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E50419A8DC065370_A665C976CAFD396F_OFFSET UNITYSDK_OFFSET(0xD00B610)
#define E50419A8DC065370_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD00B650)
#define E50419A8DC065370_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD00B630)
#define E50419A8DC065370_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD00B640)
#define E50419A8DC065370_FD2C9CD7F75A3E90_OFFSET UNITYSDK_OFFSET(0xD00B620)
#define E50419A8DC065370__CTOR_OFFSET UNITYSDK_OFFSET(0xD00B600)

inline static constexpr unsigned int E50419A8DC065370_TypeDefinitionIndex = 1699;

struct alignas(4) E50419A8DC065370
{
	::miHoYo::HYG::Entities::Entity BF2642239A7B67A4; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x20

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity E2CEC2A6690E15E9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E50419A8DC065370__CTOR_OFFSET))(this, E2CEC2A6690E15E9);
	}

	::miHoYo::HYG::Entities::Entity A665C976CAFD396F()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + E50419A8DC065370_A665C976CAFD396F_OFFSET))(this);
	}

	::System::Void FD2C9CD7F75A3E90(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E50419A8DC065370_FD2C9CD7F75A3E90_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E50419A8DC065370_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E50419A8DC065370_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E50419A8DC065370_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
