#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SELECTEDDAILY_CANBESELECTED_OFFSET UNITYSDK_OFFSET(0x86BE440)
#define MIHOYO_HYG_SELECTEDDAILY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x86BE390)
#define MIHOYO_HYG_SELECTEDDAILY__CTOR_OFFSET UNITYSDK_OFFSET(0x86BE380)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SelectedDaily_TypeDefinitionIndex = 1938;

	class SelectedDaily : public ::System::Object
	{
	public:
		::System::UInt32 targetHour; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SELECTEDDAILY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SELECTEDDAILY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean CanBeSelected(::System::UInt64 FB014065E55472C3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SELECTEDDAILY_CANBESELECTED_OFFSET))(this, FB014065E55472C3);
		}
	};
}
