#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole { class UIGeneralTipsWidgetController; }

#define PHFCKKCCFCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8C2760)

inline static constexpr unsigned int PHFCKKCCFCJ_TypeDefinitionIndex = 56510;

class PHFCKKCCFCJ : public ::System::Object
{
public:
	::MoleMole::UIGeneralTipsWidgetController* IMBMNDCDCBD; // 0x10
	::UnityEngine::Vector2 OFPKANOIGHM; // 0x18
	::UnityEngine::Vector2 DPMGKOELAAK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFCKKCCFCJ__CTOR_OFFSET))(this);
	}
};
