#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MOLEMOLE_MOBILEBUTTONSLIDERINTERACTIONRELAY_BJAMIMOBAJP_OFFSET UNITYSDK_OFFSET(0x1319D9E0)
#define MOLEMOLE_MOBILEBUTTONSLIDERINTERACTIONRELAY_GET_ISPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x1319D860)
#define MOLEMOLE_MOBILEBUTTONSLIDERINTERACTIONRELAY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1319D930)
#define MOLEMOLE_MOBILEBUTTONSLIDERINTERACTIONRELAY_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x1319D870)
#define MOLEMOLE_MOBILEBUTTONSLIDERINTERACTIONRELAY_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x1319D8D0)
#define MOLEMOLE_MOBILEBUTTONSLIDERINTERACTIONRELAY__CTOR_OFFSET UNITYSDK_OFFSET(0x1319D990)

namespace MoleMole
{
	inline static constexpr unsigned int MobileButtonSliderInteractionRelay_TypeDefinitionIndex = 65765;

	class MobileButtonSliderInteractionRelay : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Action* PointerDown; // 0x18
		::System::Action* PointerUp; // 0x20
		::System::Boolean _EAEIGJBCLKA_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MOBILEBUTTONSLIDERINTERACTIONRELAY__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsPointerDown()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MOBILEBUTTONSLIDERINTERACTIONRELAY_GET_ISPOINTERDOWN_OFFSET))(this);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MOBILEBUTTONSLIDERINTERACTIONRELAY_ONPOINTERDOWN_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MOBILEBUTTONSLIDERINTERACTIONRELAY_ONPOINTERUP_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MOBILEBUTTONSLIDERINTERACTIONRELAY_ONDISABLE_OFFSET))(this);
		}

		::System::Void BJAMIMOBAJP(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MOBILEBUTTONSLIDERINTERACTIONRELAY_BJAMIMOBAJP_OFFSET))(this, HNKPIJBBEMN);
		}
	};
}
