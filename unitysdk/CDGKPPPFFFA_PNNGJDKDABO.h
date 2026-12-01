#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;
namespace MoleMole { class UIZenkovPreparePageController; }
namespace MoleMole { class UIZenkovPreparePageController_Context; }
namespace System { class Action; }

#define CDGKPPPFFFA_PNNGJDKDABO_ANDIBIKGKLN_OFFSET UNITYSDK_OFFSET(0x15436960)
#define CDGKPPPFFFA_PNNGJDKDABO__CTOR_OFFSET UNITYSDK_OFFSET(0x15436950)

inline static constexpr unsigned int CDGKPPPFFFA_PNNGJDKDABO_TypeDefinitionIndex = 48983;

class CDGKPPPFFFA_PNNGJDKDABO : public ::System::Object
{
public:
	::MoleMole::UIZenkovPreparePageController_Context* GNKEEAJCFDO; // 0x10
	::MoleMole::UIZenkovPreparePageController* EECLHFNEHLI; // 0x18
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_PNNGJDKDABO__CTOR_OFFSET))(this);
	}

	::System::Void ANDIBIKGKLN(::System::Action* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_PNNGJDKDABO_ANDIBIKGKLN_OFFSET))(this, EEGJLNBJNBI);
	}
};
