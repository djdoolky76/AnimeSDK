#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/NpcUltraScheduleType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class NpcUltraScheduleItem; }

#define MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULECONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xC64EF10)
#define MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULECONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xC64E2C0)
#define MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC64F280)
#define MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULECONFIG_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xC64EF50)
#define MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULECONFIG_TRYPARSE_OFFSET UNITYSDK_OFFSET(0xC64E2E0)
#define MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULECONFIG_TRYVALIDATE_OFFSET UNITYSDK_OFFSET(0xC64E990)
#define MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC64EE60)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int NpcUltraScheduleConfig_TypeDefinitionIndex = 13609;

	class NpcUltraScheduleConfig : public ::System::Object
	{
	public:
		// static const ::System::String* ResourcePath; // 0x0
		::System::UInt32 npcId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* description; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::NpcUltraScheduleItem*>* schedules; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULECONFIG__CTOR_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULECONFIG_GET_KEY_OFFSET))(this);
		}

		static ::System::Boolean TryParse(::System::String* A218E90267692F4A, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::DataSharing::NpcUltraScheduleConfig*>*& EA4F97DD668BF1E6, ::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::DataSharing::NpcUltraScheduleConfig*>*&, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULECONFIG_TRYPARSE_OFFSET))(A218E90267692F4A, EA4F97DD668BF1E6, BF2D9C596B514F72);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULECONFIG_GET_DESC_OFFSET))(this);
		}

		static ::System::Boolean IsInSchedule(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::DataSharing::NpcUltraScheduleType F001312809ED3B48, ::System::Single F088F4DBE3ED2D28)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::DataSharing::NpcUltraScheduleType, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULECONFIG_ISINSCHEDULE_OFFSET))(B5E838D11F7E6DA5, F001312809ED3B48, F088F4DBE3ED2D28);
		}

		static ::System::Boolean TryValidate(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::DataSharing::NpcUltraScheduleConfig*>* A22CD886C1C39A99, ::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::DataSharing::NpcUltraScheduleConfig*>*, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULECONFIG_TRYVALIDATE_OFFSET))(A22CD886C1C39A99, BF2D9C596B514F72);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
