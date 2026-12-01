#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowChessboardParticle; }
namespace System { class Action; }

#define LFCLBBDPPAA_DFPNBKPKFIL_AAGGMJMOPAP_OFFSET UNITYSDK_OFFSET(0x1A718FE0)
#define LFCLBBDPPAA_DFPNBKPKFIL__CTOR_OFFSET UNITYSDK_OFFSET(0x1A718FD0)

inline static constexpr unsigned int LFCLBBDPPAA_DFPNBKPKFIL_TypeDefinitionIndex = 67234;

class LFCLBBDPPAA_DFPNBKPKFIL : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCLBBDPPAA_DFPNBKPKFIL__CTOR_OFFSET))(this);
	}

	::System::Void AAGGMJMOPAP(::MoleMole::Config::ConfigHollowChessboardParticle* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboardParticle*))((::PBYTE)hIl2Cpp + LFCLBBDPPAA_DFPNBKPKFIL_AAGGMJMOPAP_OFFSET))(this, HBJOMBHDEDL);
	}
};
