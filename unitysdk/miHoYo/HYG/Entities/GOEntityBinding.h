#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Action; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_ENTITIES_GOENTITYBINDING_DESTROYENTITY_OFFSET UNITYSDK_OFFSET(0xA985A50)
#define MIHOYO_HYG_ENTITIES_GOENTITYBINDING_ENSUREENTITY_OFFSET UNITYSDK_OFFSET(0xA985210)
#define MIHOYO_HYG_ENTITIES_GOENTITYBINDING_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA9857C0)
#define MIHOYO_HYG_ENTITIES_GOENTITYBINDING_ONGUIDAVAILABLE_OFFSET UNITYSDK_OFFSET(0xA9856D0)
#define MIHOYO_HYG_ENTITIES_GOENTITYBINDING_REGISTERGUIDWAIT_OFFSET UNITYSDK_OFFSET(0xA985860)
#define MIHOYO_HYG_ENTITIES_GOENTITYBINDING_START_OFFSET UNITYSDK_OFFSET(0xA9850A0)
#define MIHOYO_HYG_ENTITIES_GOENTITYBINDING_UNREGISTERGUIDWAIT_OFFSET UNITYSDK_OFFSET(0xA985550)
#define MIHOYO_HYG_ENTITIES_GOENTITYBINDING__CTOR_OFFSET UNITYSDK_OFFSET(0xA985500)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GOEntityBinding_TypeDefinitionIndex = 3724;

	class GOEntityBinding : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::GameObject* realObject; // 0x20
		::miHoYo::HYG::Entities::Entity _createdEntity; // 0x28
		::System::Action* _guidCallback; // 0x38
		::System::Boolean _waitingGuid; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GOENTITYBINDING__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GOENTITYBINDING_START_OFFSET))(this);
		}

		::System::Void UnregisterGuidWait()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GOENTITYBINDING_UNREGISTERGUIDWAIT_OFFSET))(this);
		}

		::System::Void OnGuidAvailable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GOENTITYBINDING_ONGUIDAVAILABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GOENTITYBINDING_ONDESTROY_OFFSET))(this);
		}

		::System::Void EnsureEntity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GOENTITYBINDING_ENSUREENTITY_OFFSET))(this);
		}

		::System::Void RegisterGuidWait()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GOENTITYBINDING_REGISTERGUIDWAIT_OFFSET))(this);
		}

		::System::Void DestroyEntity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GOENTITYBINDING_DESTROYENTITY_OFFSET))(this);
		}
	};
}
