#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/NewTask/ClientEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::NewTask { class SceneInfo; }
namespace miHoYo::HYG::NewTask { class TaskLockTime; }

#define MIHOYO_HYG_NEWTASK_LOCKSCENETIME_GETTASKLOCKTIME_OFFSET UNITYSDK_OFFSET(0x88D6080)
#define MIHOYO_HYG_NEWTASK_LOCKSCENETIME_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x88D6190)
#define MIHOYO_HYG_NEWTASK_LOCKSCENETIME__CTOR_OFFSET UNITYSDK_OFFSET(0x88D6030)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int LockSceneTime_TypeDefinitionIndex = 19604;

	class LockSceneTime : public ::miHoYo::HYG::NewTask::ClientEffect
	{
	public:
		::miHoYo::HYG::NewTask::SceneInfo* sceneInfo; // 0x10
		::System::UInt32 second; // 0x18
		::System::UInt32 min; // 0x1C
		::System::UInt32 hour; // 0x20
		::System::Boolean isExclude; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_LOCKSCENETIME__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::NewTask::TaskLockTime* GetTaskLockTime()
		{
			return ((::miHoYo::HYG::NewTask::TaskLockTime*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_LOCKSCENETIME_GETTASKLOCKTIME_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_LOCKSCENETIME_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
