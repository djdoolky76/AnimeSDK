#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define GAMEMODULES_COMPANIONSTAR_GALAXYDRAG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xAF026B0)
#define GAMEMODULES_COMPANIONSTAR_GALAXYDRAG_ONDRAG_OFFSET UNITYSDK_OFFSET(0xAF025D0)
#define GAMEMODULES_COMPANIONSTAR_GALAXYDRAG_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xAF02840)
#define GAMEMODULES_COMPANIONSTAR_GALAXYDRAG_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xAF02C90)
#define GAMEMODULES_COMPANIONSTAR_GALAXYDRAG_SETDRAGCALLBACK_OFFSET UNITYSDK_OFFSET(0xAF02780)
#define GAMEMODULES_COMPANIONSTAR_GALAXYDRAG_UPDATE_OFFSET UNITYSDK_OFFSET(0xAF02D40)
#define GAMEMODULES_COMPANIONSTAR_GALAXYDRAG__CTOR_OFFSET UNITYSDK_OFFSET(0xAF02760)

namespace GameModules::CompanionStar
{
	inline static constexpr unsigned int GalaxyDrag_TypeDefinitionIndex = 683;

	class GalaxyDrag : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Action_1<::System::Single>* OnDragY; // 0x20
		::System::Action_1<::UnityEngine::GameObject*>* OnClickStar; // 0x28
		::System::Action_1<::UnityEngine::GameObject*>* OnOverStar; // 0x30
		::System::Boolean dragged; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_GALAXYDRAG__CTOR_OFFSET))(this);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_GALAXYDRAG_ONDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_GALAXYDRAG_ONDESTROY_OFFSET))(this);
		}

		::System::Void SetDragCallback(::System::Action_1<::System::Single>* A512D0D02FEFECC2, ::System::Action_1<::UnityEngine::GameObject*>* E3A5021199042F77, ::System::Action_1<::UnityEngine::GameObject*>* BEDF2CB0839B2FD6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*, ::System::Action_1<::UnityEngine::GameObject*>*, ::System::Action_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_GALAXYDRAG_SETDRAGCALLBACK_OFFSET))(this, A512D0D02FEFECC2, E3A5021199042F77, BEDF2CB0839B2FD6);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_GALAXYDRAG_ONPOINTERCLICK_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_GALAXYDRAG_ONPOINTERDOWN_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_GALAXYDRAG_UPDATE_OFFSET))(this);
		}
	};
}
