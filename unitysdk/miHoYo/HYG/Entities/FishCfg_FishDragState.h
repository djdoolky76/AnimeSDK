#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/miHoYo/HYG/RangeFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_FISHCFG_FISHDRAGSTATE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2C9790)
#define MIHOYO_HYG_ENTITIES_FISHCFG_FISHDRAGSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xC2C9900)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FishCfg_FishDragState_TypeDefinitionIndex = 12195;

	class FishCfg_FishDragState : public ::System::Object
	{
	public:
		::System::String* comment; // 0x10
		::miHoYo::HYG::RangeFloat time; // 0x18
		::miHoYo::HYG::RangeFloat vfxDur; // 0x20
		::System::Single fishSpeed; // 0x28
		::System::Single dragSpeed; // 0x2C
		::UnityEngine::Color color; // 0x30
		::System::Single colorLerpTime; // 0x40
		::System::Boolean tutorialTip; // 0x44
		::System::Boolean danger; // 0x45

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHCFG_FISHDRAGSTATE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHCFG_FISHDRAGSTATE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
