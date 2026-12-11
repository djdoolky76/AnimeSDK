#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_UI_TASKGETITEMTIPSDATA_ITEMDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC97A740)
#define MIHOYO_HYG_UI_TASKGETITEMTIPSDATA_ITEMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC97A860)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TaskGetItemTipsData_ItemData_TypeDefinitionIndex = 15048;

	class TaskGetItemTipsData_ItemData : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* configVarId; // 0x10
		::System::UInt32 configId; // 0x18
		::System::Boolean useConfigVar; // 0x1C
		::System::Byte _padding0[0x3];
		::System::Int32 count; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TASKGETITEMTIPSDATA_ITEMDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TASKGETITEMTIPSDATA_ITEMDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
