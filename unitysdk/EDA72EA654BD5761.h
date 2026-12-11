#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EDA72EA654BD5761_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB0F5A80)
#define EDA72EA654BD5761_BB4A9DA58EE92D21_OFFSET UNITYSDK_OFFSET(0xB0F5A50)
#define EDA72EA654BD5761_BD7FFEF9C8B1E6FC_OFFSET UNITYSDK_OFFSET(0xB0F5C40)
#define EDA72EA654BD5761_F7D097A64248A9EE_OFFSET UNITYSDK_OFFSET(0xB0F5A60)
#define EDA72EA654BD5761_F8B64B50F93EB17C_OFFSET UNITYSDK_OFFSET(0xB0F5C10)
#define EDA72EA654BD5761__CTOR_OFFSET UNITYSDK_OFFSET(0xB0F5C20)

inline static constexpr unsigned int EDA72EA654BD5761_TypeDefinitionIndex = 6315;

struct alignas(4) EDA72EA654BD5761
{
	::miHoYo::HYG::Entities::Entity FBECDC88AA5DFB3A; // 0x10
	::UnityEngine::Vector3 BA030A1E644F450C; // 0x20

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::UnityEngine::Vector3 A9B543FB0CE9D405)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EDA72EA654BD5761__CTOR_OFFSET))(this, A729875DF9D84702, A9B543FB0CE9D405);
	}

	::System::Void BB4A9DA58EE92D21(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + EDA72EA654BD5761_BB4A9DA58EE92D21_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector3 F7D097A64248A9EE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EDA72EA654BD5761_F7D097A64248A9EE_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EDA72EA654BD5761_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::Entity F8B64B50F93EB17C()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + EDA72EA654BD5761_F8B64B50F93EB17C_OFFSET))(this);
	}

	::System::Void BD7FFEF9C8B1E6FC(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EDA72EA654BD5761_BD7FFEF9C8B1E6FC_OFFSET))(this, E195662459BB85EA);
	}
};
