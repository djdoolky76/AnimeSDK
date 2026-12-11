#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Tutorial { class TutorialGraph; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALFORCEQUITPROCESSBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC56DAD0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFORCEQUITPROCESSBASE_SETGRAPH_OFFSET UNITYSDK_OFFSET(0xC56DB70)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFORCEQUITPROCESSBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC56DC20)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialForceQuitProcessBase_TypeDefinitionIndex = 13213;

	class TutorialForceQuitProcessBase : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tutorial::TutorialGraph* graph; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFORCEQUITPROCESSBASE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFORCEQUITPROCESSBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void SetGraph(::miHoYo::HYG::Tutorial::TutorialGraph* B9480CA17D5C4EE5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialGraph*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFORCEQUITPROCESSBASE_SETGRAPH_OFFSET))(this, B9480CA17D5C4EE5);
		}
	};
}
