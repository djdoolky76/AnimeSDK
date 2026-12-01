#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MOLEMOLE_DIGIBOONEWBIECLICKCATCHER_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0x1B8F3450)
#define MOLEMOLE_DIGIBOONEWBIECLICKCATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8F34B0)

namespace MoleMole
{
	inline static constexpr unsigned int DigibooNewbieClickCatcher_TypeDefinitionIndex = 61732;

	class DigibooNewbieClickCatcher : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Action* OnClick; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DIGIBOONEWBIECLICKCATCHER__CTOR_OFFSET))(this);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_DIGIBOONEWBIECLICKCATCHER_ONPOINTERCLICK_OFFSET))(this, ALOJNMGCDDN);
		}
	};
}
