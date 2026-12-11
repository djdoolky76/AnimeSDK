#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardKey_ValueSharingStrategy.h"
#include "unitysdk/miHoYo/HYG/DataSharing/UnionDataType.h"

#define MIHOYO_HYG_DATASHARING_BLACKBOARDKEY_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0xB0EA7F0)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDKEY_GET_KEY_OFFSET UNITYSDK_OFFSET(0xB0EA810)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDKEY_GET_SHARINGSTRATEGY_OFFSET UNITYSDK_OFFSET(0xB0EA800)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDKEY__CTOR_OFFSET UNITYSDK_OFFSET(0xB0EA820)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int BlackboardKey_TypeDefinitionIndex = 6277;

	struct alignas(4) BlackboardKey
	{
		::System::UInt32 _key; // 0x10
		::miHoYo::HYG::DataSharing::UnionDataType _dataType; // 0x14
		::miHoYo::HYG::DataSharing::BlackboardKey_ValueSharingStrategy _sharingStrategy; // 0x18

		::System::Void _ctor(::System::UInt32 A4976DFCF4542F84, ::miHoYo::HYG::DataSharing::UnionDataType B622DBBE53D4CFAB, ::miHoYo::HYG::DataSharing::BlackboardKey_ValueSharingStrategy F8B68B200B974063)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::DataSharing::UnionDataType, ::miHoYo::HYG::DataSharing::BlackboardKey_ValueSharingStrategy))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDKEY__CTOR_OFFSET))(this, A4976DFCF4542F84, B622DBBE53D4CFAB, F8B68B200B974063);
		}

		::miHoYo::HYG::DataSharing::UnionDataType get_DataType()
		{
			return ((::miHoYo::HYG::DataSharing::UnionDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDKEY_GET_DATATYPE_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::BlackboardKey_ValueSharingStrategy get_SharingStrategy()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardKey_ValueSharingStrategy(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDKEY_GET_SHARINGSTRATEGY_OFFSET))(this);
		}

		::System::UInt32 get_Key()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDKEY_GET_KEY_OFFSET))(this);
		}
	};
}
