#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/SceneMark/DefaultDynamicObjectLayer.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_SCENEMARK_DYNAMICSCENEDYNAMICOBJECTLAYER_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14812DE0)
#define MOLEMOLE_SCENEMARK_DYNAMICSCENEDYNAMICOBJECTLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0x14812C00)

namespace MoleMole::SceneMark
{
	inline static constexpr unsigned int DynamicSceneDynamicObjectLayer_TypeDefinitionIndex = 52775;

	class DynamicSceneDynamicObjectLayer : public ::MoleMole::SceneMark::DefaultDynamicObjectLayer
	{
	public:
		::System::Void _ctor(::System::String* NEMKIJAJPDC, ::UnityEngine::GameObject* KKNENPOHNIM)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEMARK_DYNAMICSCENEDYNAMICOBJECTLAYER__CTOR_OFFSET))(this, NEMKIJAJPDC, KKNENPOHNIM);
		}

		::System::Void PJPMNEMEHCJ(::UnityEngine::GameObject* KKNENPOHNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEMARK_DYNAMICSCENEDYNAMICOBJECTLAYER_PJPMNEMEHCJ_OFFSET))(this, KKNENPOHNIM);
		}
	};
}
