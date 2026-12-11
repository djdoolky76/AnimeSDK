#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E51F3AF539D5B04C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCB41D30)
#define E51F3AF539D5B04C_EC7DE8375AA3C3D2_OFFSET UNITYSDK_OFFSET(0xCB41CE0)
#define E51F3AF539D5B04C_F817189F8D1C1DFB_OFFSET UNITYSDK_OFFSET(0xCB41CF0)
#define E51F3AF539D5B04C__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCB41D00)
#define E51F3AF539D5B04C__CTOR_2_OFFSET UNITYSDK_OFFSET(0xCB41EC0)
#define E51F3AF539D5B04C__CTOR_OFFSET UNITYSDK_OFFSET(0xCB41CD0)

inline static constexpr unsigned int E51F3AF539D5B04C_TypeDefinitionIndex = 15427;

struct alignas(4) E51F3AF539D5B04C
{
	::UnityEngine::Vector2 B9399807DEF0C176; // 0x10

	::System::Void _ctor(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + E51F3AF539D5B04C__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}

	::System::Void _ctor_1(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper BA8DC1A2B0A3553B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + E51F3AF539D5B04C__CTOR_1_OFFSET))(this, BA8DC1A2B0A3553B);
	}

	::System::Void _ctor_2(::UnityEngine::Vector2Int E3BC3CA52F5624F3)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + E51F3AF539D5B04C__CTOR_2_OFFSET))(this, E3BC3CA52F5624F3);
	}

	::System::Void EC7DE8375AA3C3D2(::UnityEngine::Vector2 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + E51F3AF539D5B04C_EC7DE8375AA3C3D2_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector2 F817189F8D1C1DFB()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + E51F3AF539D5B04C_F817189F8D1C1DFB_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E51F3AF539D5B04C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
