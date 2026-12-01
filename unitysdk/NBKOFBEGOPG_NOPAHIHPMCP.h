#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class NBKOFBEGOPG;
namespace MoleMole::Config { class ConfigLockTargets; }

#define NBKOFBEGOPG_NOPAHIHPMCP_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x14E927D0)
#define NBKOFBEGOPG_NOPAHIHPMCP__CTOR_OFFSET UNITYSDK_OFFSET(0x14E927C0)

inline static constexpr unsigned int NBKOFBEGOPG_NOPAHIHPMCP_TypeDefinitionIndex = 69788;

class NBKOFBEGOPG_NOPAHIHPMCP : public ::System::Object
{
public:
	::NBKOFBEGOPG* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKOFBEGOPG_NOPAHIHPMCP__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigLockTargets* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigLockTargets*))((::PBYTE)hIl2Cpp + NBKOFBEGOPG_NOPAHIHPMCP_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
