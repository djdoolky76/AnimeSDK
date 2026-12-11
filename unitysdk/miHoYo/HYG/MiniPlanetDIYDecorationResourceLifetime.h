#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class A2F67B4BECE0E904;
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_MINIPLANETDIYDECORATIONRESOURCELIFETIME_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA83EE40)
#define MIHOYO_HYG_MINIPLANETDIYDECORATIONRESOURCELIFETIME__CTOR_OFFSET UNITYSDK_OFFSET(0xA83F170)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiniPlanetDIYDecorationResourceLifetime_TypeDefinitionIndex = 3206;

	class MiniPlanetDIYDecorationResourceLifetime : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::Entities::Entity Entity; // 0x20
		::A2F67B4BECE0E904* EditCtrlOwner; // 0x30
		::UnityEngine::Transform* DecorationRoot; // 0x38
		::System::Boolean IsClientCreated; // 0x40
		::System::Boolean PendingCreateUndoRecord; // 0x41
		::System::Boolean _destroyingEntity; // 0x42

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYDECORATIONRESOURCELIFETIME__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYDECORATIONRESOURCELIFETIME_ONDESTROY_OFFSET))(this);
		}
	};
}
