#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/PhysicsScene.h"

namespace System { class Object; }

#define UNITYENGINE_PHYSICS_CONTACTEVENTDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x150D8200)
#define UNITYENGINE_PHYSICS_CONTACTEVENTDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x150D8190)

namespace UnityEngine
{
	inline static constexpr unsigned int Physics_ContactEventDelegate_TypeDefinitionIndex = 60427;

	class Physics_ContactEventDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_CONTACTEVENTDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::UnityEngine::PhysicsScene E15E6FFE3340D730, ::System::Object* A0D1FE4213ABCDE3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::PhysicsScene, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_CONTACTEVENTDELEGATE_INVOKE_OFFSET))(this, E15E6FFE3340D730, A0D1FE4213ABCDE3);
		}
	};
}
