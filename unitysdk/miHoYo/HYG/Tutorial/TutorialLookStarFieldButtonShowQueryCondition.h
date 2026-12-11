#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALLOOKSTARFIELDBUTTONSHOWQUERYCONDITION_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xD4D7B40)
#define MIHOYO_HYG_TUTORIAL_TUTORIALLOOKSTARFIELDBUTTONSHOWQUERYCONDITION_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xD4D79F0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALLOOKSTARFIELDBUTTONSHOWQUERYCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xD4D7B30)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialLookStarFieldButtonShowQueryCondition_TypeDefinitionIndex = 18803;

	class TutorialLookStarFieldButtonShowQueryCondition : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALLOOKSTARFIELDBUTTONSHOWQUERYCONDITION__CTOR_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALLOOKSTARFIELDBUTTONSHOWQUERYCONDITION_QUERYCONDITION_OFFSET))(this);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALLOOKSTARFIELDBUTTONSHOWQUERYCONDITION_GET_TICKINTERNAL_OFFSET))(this);
		}
	};
}
