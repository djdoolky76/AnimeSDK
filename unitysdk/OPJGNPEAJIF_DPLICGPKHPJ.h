#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowPlayer; }
namespace System { class Action; }

#define OPJGNPEAJIF_DPLICGPKHPJ_JLPDHFMLCNI_OFFSET UNITYSDK_OFFSET(0x116D2730)
#define OPJGNPEAJIF_DPLICGPKHPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x116D2720)

inline static constexpr unsigned int OPJGNPEAJIF_DPLICGPKHPJ_TypeDefinitionIndex = 91002;

class OPJGNPEAJIF_DPLICGPKHPJ : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPJGNPEAJIF_DPLICGPKHPJ__CTOR_OFFSET))(this);
	}

	::System::Void JLPDHFMLCNI(::MoleMole::Config::ConfigHollowPlayer* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowPlayer*))((::PBYTE)hIl2Cpp + OPJGNPEAJIF_DPLICGPKHPJ_JLPDHFMLCNI_OFFSET))(this, HBJOMBHDEDL);
	}
};
