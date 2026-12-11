#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DG_TWEENING_CORE_EASING_FLASH_EASEINOUT_OFFSET UNITYSDK_OFFSET(0xD9679C0)
#define DG_TWEENING_CORE_EASING_FLASH_EASEIN_OFFSET UNITYSDK_OFFSET(0xD9676C0)
#define DG_TWEENING_CORE_EASING_FLASH_EASEOUT_OFFSET UNITYSDK_OFFSET(0xD967830)
#define DG_TWEENING_CORE_EASING_FLASH_EASE_OFFSET UNITYSDK_OFFSET(0xD967550)
#define DG_TWEENING_CORE_EASING_FLASH_WEIGHTEDEASE_OFFSET UNITYSDK_OFFSET(0xD9699E0)

namespace DG::Tweening::Core::Easing
{
	inline static constexpr unsigned int Flash_TypeDefinitionIndex = 58423;

	class Flash : public ::System::Object
	{
	public:
		static ::System::Single EaseIn(::System::Single E593720934ACDA9A, ::System::Single AFD5C6E23FE127FA, ::System::Single E2DFB658368C800F, ::System::Single FADEAD14D278D499)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_EASING_FLASH_EASEIN_OFFSET))(E593720934ACDA9A, AFD5C6E23FE127FA, E2DFB658368C800F, FADEAD14D278D499);
		}

		static ::System::Single EaseOut(::System::Single E593720934ACDA9A, ::System::Single AFD5C6E23FE127FA, ::System::Single E2DFB658368C800F, ::System::Single FADEAD14D278D499)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_EASING_FLASH_EASEOUT_OFFSET))(E593720934ACDA9A, AFD5C6E23FE127FA, E2DFB658368C800F, FADEAD14D278D499);
		}

		static ::System::Single WeightedEase(::System::Single E2DFB658368C800F, ::System::Single FADEAD14D278D499, ::System::Int32 F578C3C15D33EE10, ::System::Single E8285756C372A534, ::System::Single BCE7ABB9696C7107, ::System::Single F60224A0BF10C6B4)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_EASING_FLASH_WEIGHTEDEASE_OFFSET))(E2DFB658368C800F, FADEAD14D278D499, F578C3C15D33EE10, E8285756C372A534, BCE7ABB9696C7107, F60224A0BF10C6B4);
		}

		static ::System::Single EaseInOut(::System::Single E593720934ACDA9A, ::System::Single AFD5C6E23FE127FA, ::System::Single E2DFB658368C800F, ::System::Single FADEAD14D278D499)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_EASING_FLASH_EASEINOUT_OFFSET))(E593720934ACDA9A, AFD5C6E23FE127FA, E2DFB658368C800F, FADEAD14D278D499);
		}

		static ::System::Single Ease(::System::Single E593720934ACDA9A, ::System::Single AFD5C6E23FE127FA, ::System::Single E2DFB658368C800F, ::System::Single FADEAD14D278D499)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_EASING_FLASH_EASE_OFFSET))(E593720934ACDA9A, AFD5C6E23FE127FA, E2DFB658368C800F, FADEAD14D278D499);
		}
	};
}
