#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBubbleTips; }
namespace System { class Action; }
namespace System { class String; }

#define OIJCJJHNOJO_MPEHJCMDKBD__CTOR_OFFSET UNITYSDK_OFFSET(0x14A566D0)

inline static constexpr unsigned int OIJCJJHNOJO_MPEHJCMDKBD_TypeDefinitionIndex = 59440;

class OIJCJJHNOJO_MPEHJCMDKBD : public ::System::Object
{
public:
	::MoleMole::UIBubbleTips* MEDBFAOEGMB; // 0x10
	::System::Action* BCJAOGIOBKL; // 0x18
	::System::String* KPDCAFOJBBB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIJCJJHNOJO_MPEHJCMDKBD__CTOR_OFFSET))(this);
	}
};
