#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Action; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALUIDATABASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAAF6A80)
#define MIHOYO_HYG_TUTORIAL_TUTORIALUIDATABASE__CTOR_OFFSET UNITYSDK_OFFSET(0xAAF6A70)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialUIDataBase_TypeDefinitionIndex = 4073;

	class TutorialUIDataBase : public ::System::Object
	{
	public:
		::System::Action* onStart; // 0x10
		::System::Action* onEnd; // 0x18
		::System::Boolean success; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALUIDATABASE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALUIDATABASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
