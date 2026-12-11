#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/EntityInteract/CmdTargetType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F3FAEF25D05559BA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD4ECD30)
#define F3FAEF25D05559BA_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD4ECEE0)
#define F3FAEF25D05559BA_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD4ECED0)

inline static constexpr unsigned int F3FAEF25D05559BA_TypeDefinitionIndex = 18863;

struct alignas(4) F3FAEF25D05559BA
{
	::miHoYo::HYG::EntityInteract::CmdTargetType F1C05D11F916753E; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::Entity F3CF55BEF90CFF0E; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F3FAEF25D05559BA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::Entity BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + F3FAEF25D05559BA_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + F3FAEF25D05559BA_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
