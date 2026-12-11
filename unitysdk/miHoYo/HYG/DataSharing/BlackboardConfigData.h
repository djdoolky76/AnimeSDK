#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardKey_ValueSharingStrategy.h"
#include "unitysdk/miHoYo/HYG/DataSharing/UnionDataType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class UnionDefaultValue; }

#define MIHOYO_HYG_DATASHARING_BLACKBOARDCONFIGDATA_GET_HIDESHARINGSTRATEGY_OFFSET UNITYSDK_OFFSET(0x8D28080)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDCONFIGDATA_GET_NEWESTNAME_OFFSET UNITYSDK_OFFSET(0x8D26830)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDCONFIGDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D27D10)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDCONFIGDATA_ONDATATYPEVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x8D27FB0)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDCONFIGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8D27F10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int BlackboardConfigData_TypeDefinitionIndex = 21039;

	class BlackboardConfigData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* nameHistory; // 0x10
		::miHoYo::HYG::DataSharing::UnionDefaultValue* defaultValue; // 0x18
		::System::String* showName; // 0x20
		::System::String* programName; // 0x28
		::System::String* category; // 0x30
		::miHoYo::HYG::DataSharing::UnionDataType DataType; // 0x38
		::System::Boolean isStatic; // 0x39
		::System::Boolean mustNoSharing; // 0x3A
		::System::Byte _padding0[0x1];
		::miHoYo::HYG::DataSharing::BlackboardKey_ValueSharingStrategy sharingStrategy; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDCONFIGDATA__CTOR_OFFSET))(this);
		}

		::System::String* get_NewestName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDCONFIGDATA_GET_NEWESTNAME_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDCONFIGDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnDataTypeValueChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDCONFIGDATA_ONDATATYPEVALUECHANGED_OFFSET))(this);
		}

		::System::Boolean get_HideSharingStrategy()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDCONFIGDATA_GET_HIDESHARINGSTRATEGY_OFFSET))(this);
		}
	};
}
