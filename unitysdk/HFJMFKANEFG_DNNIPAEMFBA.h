#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigGachaPerformanceEffects; }
namespace System { class Action; }

#define HFJMFKANEFG_DNNIPAEMFBA_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x130351F0)
#define HFJMFKANEFG_DNNIPAEMFBA__CTOR_OFFSET UNITYSDK_OFFSET(0x13034B60)

inline static constexpr unsigned int HFJMFKANEFG_DNNIPAEMFBA_TypeDefinitionIndex = 76923;

class HFJMFKANEFG_DNNIPAEMFBA : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFJMFKANEFG_DNNIPAEMFBA__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigGachaPerformanceEffects* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigGachaPerformanceEffects*))((::PBYTE)hIl2Cpp + HFJMFKANEFG_DNNIPAEMFBA_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
