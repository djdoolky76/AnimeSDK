#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace PV { class MonoPVNPCVisual; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define PV_PVTOOLS___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB26CFB0)
#define PV_PVTOOLS___C__DISPLAYCLASS4_0__REPLACENPCGAMEOBJECT_B__0_OFFSET UNITYSDK_OFFSET(0xB272FD0)

namespace PV
{
	inline static constexpr unsigned int PVTools___c__DisplayClass4_0_TypeDefinitionIndex = 6830;

	class PVTools___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::PV::MonoPVNPCVisual* originalPvNpcVisual; // 0x10
		::UnityEngine::GameObject* targetObject; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_PVTOOLS___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::System::Void _ReplaceNpcGameObject_b__0(::UnityEngine::Transform* A223D109C661C7FA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PV_PVTOOLS___C__DISPLAYCLASS4_0__REPLACENPCGAMEOBJECT_B__0_OFFSET))(this, A223D109C661C7FA);
		}
	};
}
