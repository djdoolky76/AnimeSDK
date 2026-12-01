#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class OEDGIJJIKDN;
namespace System { class Action; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MOLEMOLE_POINTERDOWNBANGBOOCARD_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14811F60)
#define MOLEMOLE_POINTERDOWNBANGBOOCARD_ONDRAG_OFFSET UNITYSDK_OFFSET(0x14811FB0)
#define MOLEMOLE_POINTERDOWNBANGBOOCARD_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0x14812040)
#define MOLEMOLE_POINTERDOWNBANGBOOCARD_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x148120A0)
#define MOLEMOLE_POINTERDOWNBANGBOOCARD__CTOR_OFFSET UNITYSDK_OFFSET(0x14812100)

namespace MoleMole
{
	inline static constexpr unsigned int PointerDownBangBooCard_TypeDefinitionIndex = 95593;

	class PointerDownBangBooCard : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Func_1<::OEDGIJJIKDN*>* OPOLEIIMCGD; // 0x18
		::System::Action* OnPointerUp; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_POINTERDOWNBANGBOOCARD__CTOR_OFFSET))(this);
		}

		::System::Void Initialize(::System::Func_1<::OEDGIJJIKDN*>* DAHKMCFAGAP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::OEDGIJJIKDN*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_POINTERDOWNBANGBOOCARD_INITIALIZE_OFFSET))(this, DAHKMCFAGAP);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_POINTERDOWNBANGBOOCARD_ONDRAG_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_POINTERDOWNBANGBOOCARD_ONPOINTERCLICK_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_POINTERDOWNBANGBOOCARD_ONPOINTERDOWN_OFFSET))(this, ALOJNMGCDDN);
		}
	};
}
