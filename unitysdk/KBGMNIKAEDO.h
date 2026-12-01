#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIAnimationFunctionSet; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace System { class Action; }
namespace System { class String; }

#define KBGMNIKAEDO__CTOR_OFFSET UNITYSDK_OFFSET(0xFF15260)

inline static constexpr unsigned int KBGMNIKAEDO_TypeDefinitionIndex = 45003;

class KBGMNIKAEDO : public ::System::Object
{
public:
	::MoleMole::Config::UISpecialNumGroup* FJNCPOHMFOD; // 0x10
	::System::Action* HALLHOEIGDG; // 0x18
	::MoleMole::Config::ConfigUIAnimationFunctionSet* EPLGCCBKPML; // 0x20
	::System::String* AHAFEJEFGGI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGMNIKAEDO__CTOR_OFFSET))(this);
	}
};
