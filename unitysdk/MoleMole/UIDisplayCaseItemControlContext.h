#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/UnityEngine/Vector3.h"

class PEDKAJOLAJH;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MOLEMOLE_UIDISPLAYCASEITEMCONTROLCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1946B7E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIDisplayCaseItemControlContext_TypeDefinitionIndex = 84906;

	class UIDisplayCaseItemControlContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_2<::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::Vector3>* OnBeginDrag; // 0x28
		::System::Action* RefreshError; // 0x30
		::System::Action* OnCloseBtn; // 0x38
		::System::Action* OnBagged; // 0x40
		::System::Action* OnSubmitBtn; // 0x48
		::System::Action_2<::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::Vector3>* OnEndDrag; // 0x50
		::System::Action_2<::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::Vector3>* OnDrag; // 0x58
		::PEDKAJOLAJH* ItemViewModel; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDISPLAYCASEITEMCONTROLCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
