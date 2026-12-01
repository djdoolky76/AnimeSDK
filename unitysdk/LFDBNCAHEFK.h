#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define LFDBNCAHEFK_KHNJKGKEPIH_OFFSET UNITYSDK_OFFSET(0x183C6480)
#define LFDBNCAHEFK_LCMMCKLLJAD_OFFSET UNITYSDK_OFFSET(0x183C6510)
#define LFDBNCAHEFK__CTOR_OFFSET UNITYSDK_OFFSET(0x183C6470)

inline static constexpr unsigned int LFDBNCAHEFK_TypeDefinitionIndex = 65190;

class LFDBNCAHEFK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFDBNCAHEFK__CTOR_OFFSET))(this);
	}

	static ::System::Void KHNJKGKEPIH(::System::String* PLLFBBGMEOL, ::System::String*& EGKMJGMDHAK, ::System::String*& EHMGKONNNNL, ::System::String*& FFBFGBOMBDK, ::System::String*& GMCJPNDAGGJ)
	{
		return ((::System::Void(*)(::System::String*, ::System::String*&, ::System::String*&, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + LFDBNCAHEFK_KHNJKGKEPIH_OFFSET))(PLLFBBGMEOL, EGKMJGMDHAK, EHMGKONNNNL, FFBFGBOMBDK, GMCJPNDAGGJ);
	}

	static ::System::String* LCMMCKLLJAD(::MoleMole::Config::ScreenEffectType DKCGFPMFMHB)
	{
		return ((::System::String*(*)(::MoleMole::Config::ScreenEffectType))((::PBYTE)hIl2Cpp + LFDBNCAHEFK_LCMMCKLLJAD_OFFSET))(DKCGFPMFMHB);
	}
};
