#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MOLEMOLE_MONODRAGFORWARDING_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0x19554BD0)
#define MOLEMOLE_MONODRAGFORWARDING_ONDRAG_OFFSET UNITYSDK_OFFSET(0x19554E20)
#define MOLEMOLE_MONODRAGFORWARDING_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0x19555070)
#define MOLEMOLE_MONODRAGFORWARDING_ONINITIALIZEPOTENTIALDRAG_OFFSET UNITYSDK_OFFSET(0x195552C0)
#define MOLEMOLE_MONODRAGFORWARDING__CTOR_OFFSET UNITYSDK_OFFSET(0x19555510)

namespace MoleMole
{
	inline static constexpr unsigned int MonoDragForwarding_TypeDefinitionIndex = 89077;

	class MonoDragForwarding : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean Enable; // 0x18
		::System::Byte _padding0[0x7];
		::UnityEngine::GameObject* Target; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGFORWARDING__CTOR_OFFSET))(this);
		}

		::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGFORWARDING_ONBEGINDRAG_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGFORWARDING_ONDRAG_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGFORWARDING_ONENDDRAG_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnInitializePotentialDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGFORWARDING_ONINITIALIZEPOTENTIALDRAG_OFFSET))(this, ALOJNMGCDDN);
		}
	};
}
