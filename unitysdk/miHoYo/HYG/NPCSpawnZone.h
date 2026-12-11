#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class A6C8DFCEAF1850E8;

#define MIHOYO_HYG_NPCSPAWNZONE_CHECKSCENEID_OFFSET UNITYSDK_OFFSET(0x89A8600)
#define MIHOYO_HYG_NPCSPAWNZONE_GETPOINTIDS_OFFSET UNITYSDK_OFFSET(0x89A8820)
#define MIHOYO_HYG_NPCSPAWNZONE_GETSCENEIDS_OFFSET UNITYSDK_OFFSET(0x89A8740)
#define MIHOYO_HYG_NPCSPAWNZONE_GET_SCENESELECTED_OFFSET UNITYSDK_OFFSET(0x89A8910)
#define MIHOYO_HYG_NPCSPAWNZONE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89A8530)
#define MIHOYO_HYG_NPCSPAWNZONE__CTOR_OFFSET UNITYSDK_OFFSET(0x89A8920)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCSpawnZone_TypeDefinitionIndex = 20005;

	class NPCSpawnZone : public ::System::Object
	{
	public:
		::UnityEngine::Vector2 rectSize; // 0x10
		::System::UInt32 sceneId; // 0x18
		::System::UInt32 pointId; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPAWNZONE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPAWNZONE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean CheckSceneId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPAWNZONE_CHECKSCENEID_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetSceneIds()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPAWNZONE_GETSCENEIDS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetPointIds()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPAWNZONE_GETPOINTIDS_OFFSET))(this);
		}

		::System::Boolean get_SceneSelected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPAWNZONE_GET_SCENESELECTED_OFFSET))(this);
		}
	};
}
