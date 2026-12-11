#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_NPCSTARLOGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC1E9990)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcStarLogData_TypeDefinitionIndex = 11908;

	class NpcStarLogData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* effectParams; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* conditions; // 0x18
		::System::UInt32 systemId; // 0x20
		::System::UInt32 systemEntry; // 0x24
		::System::UInt32 npcId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSTARLOGDATA__CTOR_OFFSET))(this);
		}
	};
}
