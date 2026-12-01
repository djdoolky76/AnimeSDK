#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define NPCCROWD_LOD_NPCVISIBLECONFIGSO__CTOR_OFFSET UNITYSDK_OFFSET(0xE599730)

namespace NPCCrowd::Lod
{
	inline static constexpr unsigned int NPCVisibleConfigSO_TypeDefinitionIndex = 82947;

	class NPCVisibleConfigSO : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Single fovExtraDegrees; // 0x18
		::System::Single nearVisibleRadius; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCVISIBLECONFIGSO__CTOR_OFFSET))(this);
		}
	};
}
