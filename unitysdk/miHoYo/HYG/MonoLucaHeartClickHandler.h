#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine::EventSystems { class PointerEventData; }

#define MIHOYO_HYG_MONOLUCAHEARTCLICKHANDLER_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xCEAF250)
#define MIHOYO_HYG_MONOLUCAHEARTCLICKHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xCEAF860)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoLucaHeartClickHandler_TypeDefinitionIndex = 16609;

	class MonoLucaHeartClickHandler : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTCLICKHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLUCAHEARTCLICKHANDLER_ONPOINTERCLICK_OFFSET))(this, F292D0538C50B485);
		}
	};
}
