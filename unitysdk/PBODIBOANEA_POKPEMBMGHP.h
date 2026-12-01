#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowChessboardAtmosphere; }
namespace System { class Action; }

#define PBODIBOANEA_POKPEMBMGHP_DFPMCHLECMC_OFFSET UNITYSDK_OFFSET(0x195924D0)
#define PBODIBOANEA_POKPEMBMGHP__CTOR_OFFSET UNITYSDK_OFFSET(0x195924C0)

inline static constexpr unsigned int PBODIBOANEA_POKPEMBMGHP_TypeDefinitionIndex = 57666;

class PBODIBOANEA_POKPEMBMGHP : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBODIBOANEA_POKPEMBMGHP__CTOR_OFFSET))(this);
	}

	::System::Void DFPMCHLECMC(::MoleMole::Config::ConfigHollowChessboardAtmosphere* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboardAtmosphere*))((::PBYTE)hIl2Cpp + PBODIBOANEA_POKPEMBMGHP_DFPMCHLECMC_OFFSET))(this, HBJOMBHDEDL);
	}
};
