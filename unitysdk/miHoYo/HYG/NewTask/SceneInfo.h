#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/SceneFilter_FilterOneofCase.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_NEWTASK_SCENEINFO_CURSCENEISEQUALS_OFFSET UNITYSDK_OFFSET(0xB85DA50)
#define MIHOYO_HYG_NEWTASK_SCENEINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB85DB80)
#define MIHOYO_HYG_NEWTASK_SCENEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB85DA40)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int SceneInfo_TypeDefinitionIndex = 9110;

	class SceneInfo : public ::System::Object
	{
	public:
		::HYGProtoTool::SceneFilter_FilterOneofCase filterType; // 0x10
		::System::UInt32 sceneType; // 0x14
		::System::UInt32 sceneId; // 0x18
		::System::UInt32 npcId; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_SCENEINFO__CTOR_OFFSET))(this);
		}

		::System::Boolean CurSceneIsEquals()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_SCENEINFO_CURSCENEISEQUALS_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_SCENEINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
