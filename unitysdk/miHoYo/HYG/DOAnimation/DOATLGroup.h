#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionConfigBase.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class EA7F2FE22415A963;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_DOANIMATION_DOATLGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xA4E0120)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOATLGroup_TypeDefinitionIndex = 25119;

	class DOATLGroup : public ::miHoYo::HYG::DOAnimation::DOActionConfigBase
	{
	public:
		::System::Collections::Generic::List_1<::EA7F2FE22415A963*>* exitTransition; // 0x38
		::System::Collections::Generic::List_1<::EA7F2FE22415A963*>* updateTransition; // 0x40
		::System::Collections::Generic::List_1<::EA7F2FE22415A963*>* enterTransition; // 0x48
		::miHoYo::HYG::GameplayTags::GameplayTag atlTag; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOATLGROUP__CTOR_OFFSET))(this);
		}
	};
}
