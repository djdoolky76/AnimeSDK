#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALSHORTCUTDATABASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC656AE0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALSHORTCUTDATABASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC656AD0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialShortcutDataBase_TypeDefinitionIndex = 13630;

	class TutorialShortcutDataBase : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALSHORTCUTDATABASE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALSHORTCUTDATABASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
