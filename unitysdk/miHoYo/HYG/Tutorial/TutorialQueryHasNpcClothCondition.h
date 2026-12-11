#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYHASNPCCLOTHCONDITION_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xBC88880)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYHASNPCCLOTHCONDITION_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xBC88670)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYHASNPCCLOTHCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xBC88E10)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYHASNPCCLOTHCONDITION___IFIXBASEPROXY_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xBC88E60)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryHasNpcClothCondition_TypeDefinitionIndex = 10374;

	class TutorialQueryHasNpcClothCondition : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* clothIds; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYHASNPCCLOTHCONDITION__CTOR_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYHASNPCCLOTHCONDITION_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYHASNPCCLOTHCONDITION_DOPREPARE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYHASNPCCLOTHCONDITION___IFIXBASEPROXY_DOPREPARE_OFFSET))(this);
		}
	};
}
