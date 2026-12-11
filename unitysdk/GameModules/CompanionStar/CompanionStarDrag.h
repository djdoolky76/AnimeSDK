#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace GameModules::CompanionStar { class CompanionStarDrag_OnDragXY; }
namespace System { class Action; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define GAMEMODULES_COMPANIONSTAR_COMPANIONSTARDRAG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCF7E020)
#define GAMEMODULES_COMPANIONSTAR_COMPANIONSTARDRAG_ONDRAG_OFFSET UNITYSDK_OFFSET(0xCF7DF40)
#define GAMEMODULES_COMPANIONSTAR_COMPANIONSTARDRAG_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xCF7E0C0)
#define GAMEMODULES_COMPANIONSTAR_COMPANIONSTARDRAG_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xCF7DE90)
#define GAMEMODULES_COMPANIONSTAR_COMPANIONSTARDRAG_SETDRAGCALLBACK_OFFSET UNITYSDK_OFFSET(0xCF7E190)
#define GAMEMODULES_COMPANIONSTAR_COMPANIONSTARDRAG__CTOR_OFFSET UNITYSDK_OFFSET(0xCF7E240)

namespace GameModules::CompanionStar
{
	inline static constexpr unsigned int CompanionStarDrag_TypeDefinitionIndex = 16982;

	class CompanionStarDrag : public ::UnityEngine::MonoBehaviour
	{
	public:
		::GameModules::CompanionStar::CompanionStarDrag_OnDragXY* onDragXY; // 0x20
		::System::Action* OnClick; // 0x28
		::System::Boolean dragged; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_COMPANIONSTARDRAG__CTOR_OFFSET))(this);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_COMPANIONSTARDRAG_ONPOINTERDOWN_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_COMPANIONSTARDRAG_ONDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_COMPANIONSTARDRAG_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_COMPANIONSTARDRAG_ONPOINTERCLICK_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void SetDragCallback(::GameModules::CompanionStar::CompanionStarDrag_OnDragXY* A512D0D02FEFECC2, ::System::Action* FAB65F6CDEBC3357)
		{
			return ((::System::Void(*)(::PVOID, ::GameModules::CompanionStar::CompanionStarDrag_OnDragXY*, ::System::Action*))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_COMPANIONSTARDRAG_SETDRAGCALLBACK_OFFSET))(this, A512D0D02FEFECC2, FAB65F6CDEBC3357);
		}
	};
}
