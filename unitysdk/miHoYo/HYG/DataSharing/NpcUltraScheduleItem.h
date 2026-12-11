#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/NpcUltraScheduleType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class NpcUltraScheduleRange; }

#define MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULEITEM_CONTAINS_OFFSET UNITYSDK_OFFSET(0xAD07F80)
#define MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULEITEM_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xAD07E90)
#define MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULEITEM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD08130)
#define MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULEITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xAD08260)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int NpcUltraScheduleItem_TypeDefinitionIndex = 4951;

	class NpcUltraScheduleItem : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::NpcUltraScheduleType type; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* description; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::NpcUltraScheduleRange*>* ranges; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULEITEM__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULEITEM_GET_ISVALID_OFFSET))(this);
		}

		::System::Boolean Contains(::System::Single B14D07A5DEEC461F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULEITEM_CONTAINS_OFFSET))(this, B14D07A5DEEC461F);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULEITEM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
