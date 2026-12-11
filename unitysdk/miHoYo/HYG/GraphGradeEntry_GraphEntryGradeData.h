#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ESettingEntryType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_GRAPHGRADEENTRY_GRAPHENTRYGRADEDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD07C690)
#define MIHOYO_HYG_GRAPHGRADEENTRY_GRAPHENTRYGRADEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD07C7A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GraphGradeEntry_GraphEntryGradeData_TypeDefinitionIndex = 17100;

	class GraphGradeEntry_GraphEntryGradeData : public ::System::Object
	{
	public:
		::miHoYo::HYG::ESettingEntryType EntryType; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* GradeStringValue; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_GRAPHENTRYGRADEDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_GRAPHENTRYGRADEDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
