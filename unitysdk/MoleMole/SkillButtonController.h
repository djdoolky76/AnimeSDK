#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class CIGFLOBNFDF;
namespace MoleMole { class DragableRectController; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UI { class Button; }

#define MOLEMOLE_SKILLBUTTONCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0x18D239F0)
#define MOLEMOLE_SKILLBUTTONCONTROLLER_ONBUTTONDISABLED_OFFSET UNITYSDK_OFFSET(0x18D24100)
#define MOLEMOLE_SKILLBUTTONCONTROLLER_ONDRAG_OFFSET UNITYSDK_OFFSET(0x18D23E30)
#define MOLEMOLE_SKILLBUTTONCONTROLLER_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0x18D23F00)
#define MOLEMOLE_SKILLBUTTONCONTROLLER_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x18D23CA0)
#define MOLEMOLE_SKILLBUTTONCONTROLLER_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x18D23D50)
#define MOLEMOLE_SKILLBUTTONCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x18D23FB0)
#define MOLEMOLE_SKILLBUTTONCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x18D24190)

namespace MoleMole
{
	inline static constexpr unsigned int SkillButtonController_TypeDefinitionIndex = 79027;

	class SkillButtonController : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::UI::Button* LPIJMEOKLPK; // 0x18
		::CIGFLOBNFDF* MLFJPGDOJFI; // 0x20
		::MoleMole::DragableRectController* AGCMCOKCEFG; // 0x28
		::System::Single MGCIKEPOBAF; // 0x30
		::System::Single GDHBCFFMPAM; // 0x34
		::System::Single AILPPKOCMGE; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SKILLBUTTONCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void Init(::CIGFLOBNFDF* LJLPJLDJOGE)
		{
			return ((::System::Void(*)(::PVOID, ::CIGFLOBNFDF*))((::PBYTE)hIl2Cpp + MOLEMOLE_SKILLBUTTONCONTROLLER_INIT_OFFSET))(this, LJLPJLDJOGE);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_SKILLBUTTONCONTROLLER_ONPOINTERDOWN_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_SKILLBUTTONCONTROLLER_ONPOINTERUP_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_SKILLBUTTONCONTROLLER_ONDRAG_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_SKILLBUTTONCONTROLLER_ONENDDRAG_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SKILLBUTTONCONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void OnButtonDisabled()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SKILLBUTTONCONTROLLER_ONBUTTONDISABLED_OFFSET))(this);
		}
	};
}
