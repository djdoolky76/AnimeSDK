#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialForceQuitProcessBase.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialManager_TutorialFinishReason.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALFORCEQUITUNLOCKHANDBOOK_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D0CC40)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFORCEQUITUNLOCKHANDBOOK_INVOKE_OFFSET UNITYSDK_OFFSET(0x8D0CD40)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFORCEQUITUNLOCKHANDBOOK__CTOR_OFFSET UNITYSDK_OFFSET(0x8D0CF40)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFORCEQUITUNLOCKHANDBOOK___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D0CF30)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialForceQuitUnlockHandbook_TypeDefinitionIndex = 20990;

	class TutorialForceQuitUnlockHandbook : public ::miHoYo::HYG::Tutorial::TutorialForceQuitProcessBase
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* unlockData; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFORCEQUITUNLOCKHANDBOOK__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFORCEQUITUNLOCKHANDBOOK_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::miHoYo::HYG::Tutorial::TutorialManager_TutorialFinishReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialManager_TutorialFinishReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFORCEQUITUNLOCKHANDBOOK_INVOKE_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFORCEQUITUNLOCKHANDBOOK___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
