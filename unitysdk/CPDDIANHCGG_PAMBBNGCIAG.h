#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigZipLineSubSystem; }
namespace System { class Action; }

#define CPDDIANHCGG_PAMBBNGCIAG_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x18F7E050)
#define CPDDIANHCGG_PAMBBNGCIAG__CTOR_OFFSET UNITYSDK_OFFSET(0x18F7E040)

inline static constexpr unsigned int CPDDIANHCGG_PAMBBNGCIAG_TypeDefinitionIndex = 69687;

class CPDDIANHCGG_PAMBBNGCIAG : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPDDIANHCGG_PAMBBNGCIAG__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigZipLineSubSystem* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigZipLineSubSystem*))((::PBYTE)hIl2Cpp + CPDDIANHCGG_PAMBBNGCIAG_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
