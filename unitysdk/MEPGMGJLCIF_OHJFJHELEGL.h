#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigHollowChessboardEntityBehavior; }
namespace System { class Action; }

#define MEPGMGJLCIF_OHJFJHELEGL_JLPDHFMLCNI_OFFSET UNITYSDK_OFFSET(0x13DC82D0)
#define MEPGMGJLCIF_OHJFJHELEGL__CTOR_OFFSET UNITYSDK_OFFSET(0x13DC82C0)

inline static constexpr unsigned int MEPGMGJLCIF_OHJFJHELEGL_TypeDefinitionIndex = 41935;

class MEPGMGJLCIF_OHJFJHELEGL : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEPGMGJLCIF_OHJFJHELEGL__CTOR_OFFSET))(this);
	}

	::System::Void JLPDHFMLCNI(::MoleMole::ConfigHollowChessboardEntityBehavior* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigHollowChessboardEntityBehavior*))((::PBYTE)hIl2Cpp + MEPGMGJLCIF_OHJFJHELEGL_JLPDHFMLCNI_OFFSET))(this, HBJOMBHDEDL);
	}
};
