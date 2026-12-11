#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tutorial/GuideOpenPhoneShowType.h"
#include "unitysdk/miHoYo/HYG/FunctionEntranceType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_OPENOPENPHONEPAGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB7ED50)
#define MIHOYO_HYG_TUTORIAL_OPENOPENPHONEPAGE_INVOKE_OFFSET UNITYSDK_OFFSET(0xAB7EBD0)
#define MIHOYO_HYG_TUTORIAL_OPENOPENPHONEPAGE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB7EE60)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int OpenOpenPhonePage_TypeDefinitionIndex = 4325;

	class OpenOpenPhonePage : public ::System::Object
	{
	public:
		::miHoYo::HYG::FunctionEntranceType entranceId; // 0x10
		::miHoYo::HYG::Tutorial::GuideOpenPhoneShowType guideOpenPhoneShowType; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_OPENOPENPHONEPAGE__CTOR_OFFSET))(this);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_OPENOPENPHONEPAGE_INVOKE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_OPENOPENPHONEPAGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
