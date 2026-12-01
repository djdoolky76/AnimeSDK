#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }

#define DUNGEONMANAGER_AWAKE_OFFSET UNITYSDK_OFFSET(0x17087DD0)
#define DUNGEONMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x170883B0)

inline static constexpr unsigned int DungeonManager_TypeDefinitionIndex = 67767;

class DungeonManager : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Int32 m_Width; // 0x18
	::System::Int32 m_Height; // 0x1C
	::System::Single m_Spacing; // 0x20
	::System::Byte _padding0[0x4];
	::Il2CppArray<::UnityEngine::GameObject*>* m_Tiles; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DUNGEONMANAGER__CTOR_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DUNGEONMANAGER_AWAKE_OFFSET))(this);
	}
};
