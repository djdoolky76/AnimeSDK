#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/InputField.h"

namespace MoleMole { class UIInputFieldEx_KNMCDPCBOPP; }
namespace System { class Action; }
namespace UnityEngine::EventSystems { class BaseEventData; }

#define MOLEMOLE_UIINPUTFIELDEX_AWAKE_OFFSET UNITYSDK_OFFSET(0x19B4EB60)
#define MOLEMOLE_UIINPUTFIELDEX_BIND_OFFSET UNITYSDK_OFFSET(0x19B4EE40)
#define MOLEMOLE_UIINPUTFIELDEX_CANCELSELECT_OFFSET UNITYSDK_OFFSET(0x19B4EDB0)
#define MOLEMOLE_UIINPUTFIELDEX_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x19B4F050)
#define MOLEMOLE_UIINPUTFIELDEX_EKLKFGOFPLC_OFFSET UNITYSDK_OFFSET(0x19B4F1E0)
#define MOLEMOLE_UIINPUTFIELDEX_GJKCIJLGEBE_OFFSET UNITYSDK_OFFSET(0x19B4F130)
#define MOLEMOLE_UIINPUTFIELDEX_KKPKKFEHDMG_OFFSET UNITYSDK_OFFSET(0x19B4F060)
#define MOLEMOLE_UIINPUTFIELDEX_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x19B4ED40)
#define MOLEMOLE_UIINPUTFIELDEX_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x19B4F120)
#define MOLEMOLE_UIINPUTFIELDEX_ONDESELECT_OFFSET UNITYSDK_OFFSET(0x19B4EC90)
#define MOLEMOLE_UIINPUTFIELDEX_ONSELECT_OFFSET UNITYSDK_OFFSET(0x19B4EBD0)
#define MOLEMOLE_UIINPUTFIELDEX__CTOR_OFFSET UNITYSDK_OFFSET(0x19B4EFF0)

namespace MoleMole
{
	inline static constexpr unsigned int UIInputFieldEx_TypeDefinitionIndex = 61958;

	class UIInputFieldEx : public ::UnityEngine::UI::InputField
	{
	public:
		::System::Action* onSelect; // 0x210
		::System::Action* onDeselect; // 0x218
		::System::Action* triggerOnceAfterLateUpdate; // 0x220

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINPUTFIELDEX__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINPUTFIELDEX_AWAKE_OFFSET))(this);
		}

		::System::Void OnSelect(::UnityEngine::EventSystems::BaseEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINPUTFIELDEX_ONSELECT_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnDeselect(::UnityEngine::EventSystems::BaseEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINPUTFIELDEX_ONDESELECT_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINPUTFIELDEX_LATEUPDATE_OFFSET))(this);
		}

		::System::Void CancelSelect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINPUTFIELDEX_CANCELSELECT_OFFSET))(this);
		}

		::System::Void Bind(::MoleMole::UIInputFieldEx_KNMCDPCBOPP* DFAEJKIBHIJ)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIInputFieldEx_KNMCDPCBOPP*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINPUTFIELDEX_BIND_OFFSET))(this, DFAEJKIBHIJ);
		}

		::System::Void CFEMCKDOIEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINPUTFIELDEX_CFEMCKDOIEH_OFFSET))(this);
		}

		::System::Void KKPKKFEHDMG(::UnityEngine::EventSystems::BaseEventData* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINPUTFIELDEX_KKPKKFEHDMG_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void MJANMCIGDEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINPUTFIELDEX_MJANMCIGDEN_OFFSET))(this);
		}

		::System::Void GJKCIJLGEBE(::UnityEngine::EventSystems::BaseEventData* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINPUTFIELDEX_GJKCIJLGEBE_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void EKLKFGOFPLC(::System::Boolean JCPLDLELOKB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINPUTFIELDEX_EKLKFGOFPLC_OFFSET))(this, JCPLDLELOKB);
		}
	};
}
