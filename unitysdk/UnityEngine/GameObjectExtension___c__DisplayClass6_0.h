#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }

#define UNITYENGINE_GAMEOBJECTEXTENSION___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9EF72B0)
#define UNITYENGINE_GAMEOBJECTEXTENSION___C__DISPLAYCLASS6_0__REPLACEMATERIALINCHILDREN_B__0_OFFSET UNITYSDK_OFFSET(0x9EF7A60)

namespace UnityEngine
{
	inline static constexpr unsigned int GameObjectExtension___c__DisplayClass6_0_TypeDefinitionIndex = 23343;

	class GameObjectExtension___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::UnityEngine::Material* material; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECTEXTENSION___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Void _ReplaceMaterialInChildren_b__0(::UnityEngine::Transform* B378D88C2D7FCE2C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECTEXTENSION___C__DISPLAYCLASS6_0__REPLACEMATERIALINCHILDREN_B__0_OFFSET))(this, B378D88C2D7FCE2C);
		}
	};
}
