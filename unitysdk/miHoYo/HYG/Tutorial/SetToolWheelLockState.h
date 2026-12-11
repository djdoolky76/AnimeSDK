#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_SETTOOLWHEELLOCKSTATE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4741A0)
#define MIHOYO_HYG_TUTORIAL_SETTOOLWHEELLOCKSTATE_INVOKE_OFFSET UNITYSDK_OFFSET(0xD474260)
#define MIHOYO_HYG_TUTORIAL_SETTOOLWHEELLOCKSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD474190)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int SetToolWheelLockState_TypeDefinitionIndex = 18580;

	class SetToolWheelLockState : public ::System::Object
	{
	public:
		::System::Boolean isOpen; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single time; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_SETTOOLWHEELLOCKSTATE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_SETTOOLWHEELLOCKSTATE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_SETTOOLWHEELLOCKSTATE_INVOKE_OFFSET))(this);
		}
	};
}
