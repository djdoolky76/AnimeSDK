#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class ScheduledTaskEntry; }

#define MIHOYO_HYG_ENTITIES_SCHEDULEDFURNITURECONFIG_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x8D2CAF0)
#define MIHOYO_HYG_ENTITIES_SCHEDULEDFURNITURECONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0x8D2C900)
#define MIHOYO_HYG_ENTITIES_SCHEDULEDFURNITURECONFIG_GET_ENTITYNAMEFROMBIDCFG_OFFSET UNITYSDK_OFFSET(0x8D2CA20)
#define MIHOYO_HYG_ENTITIES_SCHEDULEDFURNITURECONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0x8D2CAD0)
#define MIHOYO_HYG_ENTITIES_SCHEDULEDFURNITURECONFIG_GET_SCHEDULEDTASKS_OFFSET UNITYSDK_OFFSET(0x8D2C840)
#define MIHOYO_HYG_ENTITIES_SCHEDULEDFURNITURECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D2C740)
#define MIHOYO_HYG_ENTITIES_SCHEDULEDFURNITURECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8D2C850)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ScheduledFurnitureConfig_TypeDefinitionIndex = 21049;

	class ScheduledFurnitureConfig : public ::System::Object
	{
	public:
		::System::UInt32 _configId; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::ScheduledTaskEntry*>* _scheduledTasks; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCHEDULEDFURNITURECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCHEDULEDFURNITURECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::ScheduledTaskEntry*>* get_ScheduledTasks()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::ScheduledTaskEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCHEDULEDFURNITURECONFIG_GET_SCHEDULEDTASKS_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCHEDULEDFURNITURECONFIG_GET_DESC_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCHEDULEDFURNITURECONFIG_GET_KEY_OFFSET))(this);
		}

		::System::String* get_EntityNameFromBidCfg()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCHEDULEDFURNITURECONFIG_GET_ENTITYNAMEFROMBIDCFG_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCHEDULEDFURNITURECONFIG_GET_CONFIGID_OFFSET))(this);
		}
	};
}
