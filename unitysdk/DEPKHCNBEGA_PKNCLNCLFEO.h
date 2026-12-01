#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class DEPKHCNBEGA_GBIPFGMGFBF;
namespace MoleMole::Config { class ConfigEntitySkills; }

#define DEPKHCNBEGA_PKNCLNCLFEO_JMAJBJBKJAE_OFFSET UNITYSDK_OFFSET(0x142F68F0)
#define DEPKHCNBEGA_PKNCLNCLFEO__CTOR_OFFSET UNITYSDK_OFFSET(0x142F68E0)

inline static constexpr unsigned int DEPKHCNBEGA_PKNCLNCLFEO_TypeDefinitionIndex = 47405;

class DEPKHCNBEGA_PKNCLNCLFEO : public ::System::Object
{
public:
	::DEPKHCNBEGA_GBIPFGMGFBF* JOKIHLJDNPP; // 0x10
	::Foundation::AssetPath GFHIGMFALEB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPKHCNBEGA_PKNCLNCLFEO__CTOR_OFFSET))(this);
	}

	::System::Void JMAJBJBKJAE(::MoleMole::Config::ConfigEntitySkills* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntitySkills*))((::PBYTE)hIl2Cpp + DEPKHCNBEGA_PKNCLNCLFEO_JMAJBJBKJAE_OFFSET))(this, HBJOMBHDEDL);
	}
};
