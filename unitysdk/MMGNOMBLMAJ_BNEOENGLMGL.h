#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowChessboard; }
namespace System { class Action; }

#define MMGNOMBLMAJ_BNEOENGLMGL_JLPDHFMLCNI_OFFSET UNITYSDK_OFFSET(0x15D74310)
#define MMGNOMBLMAJ_BNEOENGLMGL__CTOR_OFFSET UNITYSDK_OFFSET(0x15D74300)

inline static constexpr unsigned int MMGNOMBLMAJ_BNEOENGLMGL_TypeDefinitionIndex = 40473;

class MMGNOMBLMAJ_BNEOENGLMGL : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMGNOMBLMAJ_BNEOENGLMGL__CTOR_OFFSET))(this);
	}

	::System::Void JLPDHFMLCNI(::MoleMole::Config::ConfigHollowChessboard* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard*))((::PBYTE)hIl2Cpp + MMGNOMBLMAJ_BNEOENGLMGL_JLPDHFMLCNI_OFFSET))(this, HBJOMBHDEDL);
	}
};
