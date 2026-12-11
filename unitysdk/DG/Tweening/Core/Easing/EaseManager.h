#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Ease.h"
#include "unitysdk/System/Object.h"

namespace DG::Tweening { class EaseFunction; }
namespace DG::Tweening { class Tween; }

#define DG_TWEENING_CORE_EASING_EASEMANAGER_EVALUATE_1_OFFSET UNITYSDK_OFFSET(0xD962870)
#define DG_TWEENING_CORE_EASING_EASEMANAGER_EVALUATE_OFFSET UNITYSDK_OFFSET(0xD965D80)
#define DG_TWEENING_CORE_EASING_EASEMANAGER_ISFLASHEASE_OFFSET UNITYSDK_OFFSET(0xD965D70)
#define DG_TWEENING_CORE_EASING_EASEMANAGER_TOEASEFUNCTION_OFFSET UNITYSDK_OFFSET(0xD965DD0)

namespace DG::Tweening::Core::Easing
{
	inline static constexpr unsigned int EaseManager_TypeDefinitionIndex = 58419;

	class EaseManager : public ::System::Object
	{
	public:
		// static const ::System::Single _PiOver2; // 0x0
		// static const ::System::Single _TwoPi; // 0x0

		static ::System::Boolean IsFlashEase(::DG::Tweening::Ease F70215200B51D233)
		{
			return ((::System::Boolean(*)(::DG::Tweening::Ease))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_EASING_EASEMANAGER_ISFLASHEASE_OFFSET))(F70215200B51D233);
		}

		static ::System::Single Evaluate(::DG::Tweening::Tween* E3528DD04464D710, ::System::Single E593720934ACDA9A, ::System::Single AFD5C6E23FE127FA, ::System::Single E2DFB658368C800F, ::System::Single FADEAD14D278D499)
		{
			return ((::System::Single(*)(::DG::Tweening::Tween*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_EASING_EASEMANAGER_EVALUATE_OFFSET))(E3528DD04464D710, E593720934ACDA9A, AFD5C6E23FE127FA, E2DFB658368C800F, FADEAD14D278D499);
		}

		static ::DG::Tweening::EaseFunction* ToEaseFunction(::DG::Tweening::Ease F70215200B51D233)
		{
			return ((::DG::Tweening::EaseFunction*(*)(::DG::Tweening::Ease))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_EASING_EASEMANAGER_TOEASEFUNCTION_OFFSET))(F70215200B51D233);
		}

		static ::System::Single Evaluate_1(::DG::Tweening::Ease A301B254E19913A3, ::DG::Tweening::EaseFunction* B31BBA60ABB08266, ::System::Single E593720934ACDA9A, ::System::Single AFD5C6E23FE127FA, ::System::Single E2DFB658368C800F, ::System::Single FADEAD14D278D499)
		{
			return ((::System::Single(*)(::DG::Tweening::Ease, ::DG::Tweening::EaseFunction*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_EASING_EASEMANAGER_EVALUATE_1_OFFSET))(A301B254E19913A3, B31BBA60ABB08266, E593720934ACDA9A, AFD5C6E23FE127FA, E2DFB658368C800F, FADEAD14D278D499);
		}
	};
}
