#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NpcHangoutUIStageModeEntry_DisplayStage.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_NPCHANGOUTUISTAGEMODEENTRY_GET_STATUSVALUE_OFFSET UNITYSDK_OFFSET(0xC2205F0)
#define MIHOYO_HYG_NPCHANGOUTUISTAGEMODEENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC220600)
#define MIHOYO_HYG_NPCHANGOUTUISTAGEMODEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC2205E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcHangoutUIStageModeEntry_TypeDefinitionIndex = 12001;

	class NpcHangoutUIStageModeEntry : public ::System::Object
	{
	public:
		::miHoYo::HYG::NpcHangoutUIStageModeEntry_DisplayStage status; // 0x10
		::System::UInt32 uiModeId; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCHANGOUTUISTAGEMODEENTRY__CTOR_OFFSET))(this);
		}

		::System::Int32 get_StatusValue()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCHANGOUTUISTAGEMODEENTRY_GET_STATUSVALUE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCHANGOUTUISTAGEMODEENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
