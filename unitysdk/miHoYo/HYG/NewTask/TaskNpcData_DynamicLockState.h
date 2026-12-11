#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DynamicNpcSetSourceType.h"
#include "unitysdk/Proto/WorldOccupyType.h"
#include "unitysdk/System/Object.h"

class LockDataBase;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::WorldLockData { class DynamicNpcSetSource; }

#define MIHOYO_HYG_NEWTASK_TASKNPCDATA_DYNAMICLOCKSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA82060)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int TaskNpcData_DynamicLockState_TypeDefinitionIndex = 3940;

	class TaskNpcData_DynamicLockState : public ::System::Object
	{
	public:
		::LockDataBase* lockData; // 0x10
		::miHoYo::HYG::WorldLockData::DynamicNpcSetSource* source; // 0x18
		::System::Collections::Generic::HashSet_1<::System::UInt32>* npcSnapshot; // 0x20
		::System::Collections::Generic::HashSet_1<::System::UInt32>* excludedNpcIds; // 0x28
		::DynamicNpcSetSourceType sourceType; // 0x30
		::Proto::WorldOccupyType occupyType; // 0x34
		::System::UInt32 stepId; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKNPCDATA_DYNAMICLOCKSTATE__CTOR_OFFSET))(this);
		}
	};
}
