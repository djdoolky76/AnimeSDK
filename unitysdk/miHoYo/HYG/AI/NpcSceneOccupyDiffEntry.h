#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AI_NPCSCENEOCCUPYDIFFENTRY_GET_HASSCENEOCCUPY_OFFSET UNITYSDK_OFFSET(0xB782FF0)
#define MIHOYO_HYG_AI_NPCSCENEOCCUPYDIFFENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB782EE0)
#define MIHOYO_HYG_AI_NPCSCENEOCCUPYDIFFENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xB782E90)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcSceneOccupyDiffEntry_TypeDefinitionIndex = 8732;

	class NpcSceneOccupyDiffEntry : public ::System::Object
	{
	public:
		::System::UInt32 npcId; // 0x10
		::System::UInt32 diffId; // 0x14
		::System::Collections::Generic::List_1<::System::UInt32>* changeIds; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSCENEOCCUPYDIFFENTRY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSCENEOCCUPYDIFFENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean get_HasSceneOccupy()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSCENEOCCUPYDIFFENTRY_GET_HASSCENEOCCUPY_OFFSET))(this);
		}
	};
}
