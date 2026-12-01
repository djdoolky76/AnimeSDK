#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class DPNNOHFOABN;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MOLEMOLE_UIPHOTOWALLOBJECTCONTROLCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B4E1A60)

namespace MoleMole
{
	inline static constexpr unsigned int UIPhotoWallObjectControlContext_TypeDefinitionIndex = 89150;

	class UIPhotoWallObjectControlContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action* OnClickBag; // 0x28
		::DPNNOHFOABN* ControlData; // 0x30
		::System::Func_1<::System::Boolean>* OnClickConfirm; // 0x38
		::System::Action* OnRotateEnd; // 0x40
		::System::Action* OnClickCancel; // 0x48
		::System::Action_1<::UnityEngine::EventSystems::PointerEventData*>* OnDrag; // 0x50
		::System::Action_1<::UnityEngine::EventSystems::PointerEventData*>* OnBeginDrag; // 0x58
		::System::Action_1<::UnityEngine::EventSystems::PointerEventData*>* OnEndDrag; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOWALLOBJECTCONTROLCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
