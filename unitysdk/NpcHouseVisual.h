#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }

#define NPCHOUSEVISUAL__CTOR_OFFSET UNITYSDK_OFFSET(0xC77A830)

inline static constexpr unsigned int NpcHouseVisual_TypeDefinitionIndex = 14126;

class NpcHouseVisual : public ::UnityEngine::MonoBehaviour
{
public:
	::Il2CppArray<::UnityEngine::GameObject*>* activeEnabledLightObjs; // 0x20
	::UnityEngine::GameObject* chimneyEffectObj; // 0x28
	::Il2CppArray<::UnityEngine::GameObject*>* doorplateObj; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCHOUSEVISUAL__CTOR_OFFSET))(this);
	}
};
