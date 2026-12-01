#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEtherEyes; }
namespace System { class Action; }

#define BNKIEJMIJAD_ENBLOIAJBPJ_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x177BD3B0)
#define BNKIEJMIJAD_ENBLOIAJBPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x177BD3A0)

inline static constexpr unsigned int BNKIEJMIJAD_ENBLOIAJBPJ_TypeDefinitionIndex = 89746;

class BNKIEJMIJAD_ENBLOIAJBPJ : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKIEJMIJAD_ENBLOIAJBPJ__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigEtherEyes* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEtherEyes*))((::PBYTE)hIl2Cpp + BNKIEJMIJAD_ENBLOIAJBPJ_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
