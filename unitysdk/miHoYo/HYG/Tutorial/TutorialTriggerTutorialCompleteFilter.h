#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTriggerTutorialCompleteFilterBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERTUTORIALCOMPLETEFILTER_CANTRIGGER_OFFSET UNITYSDK_OFFSET(0xA1A1420)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERTUTORIALCOMPLETEFILTER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA1A1320)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERTUTORIALCOMPLETEFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xA1A1600)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERTUTORIALCOMPLETEFILTER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA1A1310)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTriggerTutorialCompleteFilter_TypeDefinitionIndex = 24055;

	class TutorialTriggerTutorialCompleteFilter : public ::miHoYo::HYG::Tutorial::TutorialTriggerTutorialCompleteFilterBase
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt64>* tutorialIds; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERTUTORIALCOMPLETEFILTER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERTUTORIALCOMPLETEFILTER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERTUTORIALCOMPLETEFILTER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean CanTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERTUTORIALCOMPLETEFILTER_CANTRIGGER_OFFSET))(this);
		}
	};
}
