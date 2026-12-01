#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowTimeRewind; }
namespace System { class Action; }

#define GNKOCIEIFMK_KMFCGJLLAFI_JLPDHFMLCNI_OFFSET UNITYSDK_OFFSET(0x13A26020)
#define GNKOCIEIFMK_KMFCGJLLAFI__CTOR_OFFSET UNITYSDK_OFFSET(0x13A26010)

inline static constexpr unsigned int GNKOCIEIFMK_KMFCGJLLAFI_TypeDefinitionIndex = 62273;

class GNKOCIEIFMK_KMFCGJLLAFI : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNKOCIEIFMK_KMFCGJLLAFI__CTOR_OFFSET))(this);
	}

	::System::Void JLPDHFMLCNI(::MoleMole::Config::ConfigHollowTimeRewind* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowTimeRewind*))((::PBYTE)hIl2Cpp + GNKOCIEIFMK_KMFCGJLLAFI_JLPDHFMLCNI_OFFSET))(this, HBJOMBHDEDL);
	}
};
