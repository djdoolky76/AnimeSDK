#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace DG::Tweening { class DOTweenAnimation; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_UI_AUTOPLAYANIMATION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB7BF2D0)
#define MIHOYO_HYG_UI_AUTOPLAYANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0xB7BF2B0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int AutoPlayAnimation_TypeDefinitionIndex = 8860;

	class AutoPlayAnimation : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::DG::Tweening::DOTweenAnimation*>* _animations; // 0x20
		::System::String* actionName; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_AUTOPLAYANIMATION__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_AUTOPLAYANIMATION_ONENABLE_OFFSET))(this);
		}
	};
}
