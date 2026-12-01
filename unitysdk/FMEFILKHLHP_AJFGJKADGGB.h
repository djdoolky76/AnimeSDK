#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ItemDropEffectScriptConfig; }
namespace System { class Action; }

#define FMEFILKHLHP_AJFGJKADGGB_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x138797B0)
#define FMEFILKHLHP_AJFGJKADGGB__CTOR_OFFSET UNITYSDK_OFFSET(0x138797A0)

inline static constexpr unsigned int FMEFILKHLHP_AJFGJKADGGB_TypeDefinitionIndex = 73189;

class FMEFILKHLHP_AJFGJKADGGB : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMEFILKHLHP_AJFGJKADGGB__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ItemDropEffectScriptConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ItemDropEffectScriptConfig*))((::PBYTE)hIl2Cpp + FMEFILKHLHP_AJFGJKADGGB_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
