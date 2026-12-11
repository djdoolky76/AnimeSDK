#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tutorial { class TutorialIdSelector; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYRECIPECONDITION_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xC92A6D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYRECIPECONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC92A5C0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYRECIPECONDITION_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xC92A6F0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYRECIPECONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xC92AA10)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYRECIPECONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC92A6E0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryRecipeCondition_TypeDefinitionIndex = 14908;

	class TutorialQueryRecipeCondition : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialIdSelector*>* ids; // 0x20
		::System::Boolean skipFinishCheck; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYRECIPECONDITION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYRECIPECONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYRECIPECONDITION_GET_TICKINTERNAL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYRECIPECONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYRECIPECONDITION_QUERYCONDITION_OFFSET))(this);
		}
	};
}
