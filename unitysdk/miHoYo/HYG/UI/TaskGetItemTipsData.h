#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_UI_TASKGETITEMTIPSDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC97A640)
#define MIHOYO_HYG_UI_TASKGETITEMTIPSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC97A590)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TaskGetItemTipsData_TypeDefinitionIndex = 15049;

	class TaskGetItemTipsData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* itemList; // 0x10
		::System::Single showTime; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TASKGETITEMTIPSDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TASKGETITEMTIPSDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
