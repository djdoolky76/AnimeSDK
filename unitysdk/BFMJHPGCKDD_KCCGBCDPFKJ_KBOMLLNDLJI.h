#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define BFMJHPGCKDD_KCCGBCDPFKJ_KBOMLLNDLJI_LBFFCMMKDMJ_OFFSET UNITYSDK_OFFSET(0x142061C0)
#define BFMJHPGCKDD_KCCGBCDPFKJ_KBOMLLNDLJI__CTOR_OFFSET UNITYSDK_OFFSET(0x142061B0)

inline static constexpr unsigned int BFMJHPGCKDD_KCCGBCDPFKJ_KBOMLLNDLJI_TypeDefinitionIndex = 70276;

class BFMJHPGCKDD_KCCGBCDPFKJ_KBOMLLNDLJI : public ::System::Object
{
public:
	::System::Action* DNOHMBPMGJI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_KCCGBCDPFKJ_KBOMLLNDLJI__CTOR_OFFSET))(this);
	}

	::System::Void LBFFCMMKDMJ(::UnityEngine::EventSystems::PointerEventData* OFDHKIEKLCK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_KCCGBCDPFKJ_KBOMLLNDLJI_LBFFCMMKDMJ_OFFSET))(this, OFDHKIEKLCK);
	}
};
