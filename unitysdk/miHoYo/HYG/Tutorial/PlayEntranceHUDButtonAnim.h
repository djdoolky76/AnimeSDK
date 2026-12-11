#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FunctionEntranceType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_PLAYENTRANCEHUDBUTTONANIM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB9E9F80)
#define MIHOYO_HYG_TUTORIAL_PLAYENTRANCEHUDBUTTONANIM_INVOKE_OFFSET UNITYSDK_OFFSET(0xB9EA070)
#define MIHOYO_HYG_TUTORIAL_PLAYENTRANCEHUDBUTTONANIM__CTOR_OFFSET UNITYSDK_OFFSET(0xB9EA060)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int PlayEntranceHUDButtonAnim_TypeDefinitionIndex = 1113;

	class PlayEntranceHUDButtonAnim : public ::System::Object
	{
	public:
		::miHoYo::HYG::FunctionEntranceType buttonId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_PLAYENTRANCEHUDBUTTONANIM__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_PLAYENTRANCEHUDBUTTONANIM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_PLAYENTRANCEHUDBUTTONANIM_INVOKE_OFFSET))(this);
		}
	};
}
