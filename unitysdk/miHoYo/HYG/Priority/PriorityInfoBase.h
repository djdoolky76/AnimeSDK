#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/WorldOccupyType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Priority/PriorityInfoType.h"

class LockDataBase;

#define MIHOYO_HYG_PRIORITY_PRIORITYINFOBASE_GET_GUID_OFFSET UNITYSDK_OFFSET(0xC5C4200)
#define MIHOYO_HYG_PRIORITY_PRIORITYINFOBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC5C4220)

namespace miHoYo::HYG::Priority
{
	inline static constexpr unsigned int PriorityInfoBase_TypeDefinitionIndex = 13353;

	class PriorityInfoBase : public ::System::Object
	{
	public:
		::LockDataBase* _lockDataBase; // 0x10
		::miHoYo::HYG::Priority::PriorityInfoType infoType; // 0x18
		::System::Byte _padding0[0x4];
		::System::UInt64 _guid; // 0x20
		::Proto::WorldOccupyType occupyType; // 0x28
		::System::UInt32 infoId; // 0x2C
		::System::UInt64 sourceId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PRIORITY_PRIORITYINFOBASE__CTOR_OFFSET))(this);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PRIORITY_PRIORITYINFOBASE_GET_GUID_OFFSET))(this);
		}
	};
}
