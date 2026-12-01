#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowNpc; }
namespace System { class Action; }

#define JGNKJAAMCLK_MMJDAOKMDHM_JLPDHFMLCNI_OFFSET UNITYSDK_OFFSET(0x19EDCC70)
#define JGNKJAAMCLK_MMJDAOKMDHM__CTOR_OFFSET UNITYSDK_OFFSET(0x19EDCC60)

inline static constexpr unsigned int JGNKJAAMCLK_MMJDAOKMDHM_TypeDefinitionIndex = 76051;

class JGNKJAAMCLK_MMJDAOKMDHM : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGNKJAAMCLK_MMJDAOKMDHM__CTOR_OFFSET))(this);
	}

	::System::Void JLPDHFMLCNI(::MoleMole::Config::ConfigHollowNpc* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowNpc*))((::PBYTE)hIl2Cpp + JGNKJAAMCLK_MMJDAOKMDHM_JLPDHFMLCNI_OFFSET))(this, HBJOMBHDEDL);
	}
};
