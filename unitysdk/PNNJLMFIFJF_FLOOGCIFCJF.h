#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigUIScriptableAnimationV2Index; }

#define PNNJLMFIFJF_FLOOGCIFCJF_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1DEEA240)
#define PNNJLMFIFJF_FLOOGCIFCJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEEA1B0)

inline static constexpr unsigned int PNNJLMFIFJF_FLOOGCIFCJF_TypeDefinitionIndex = 88188;

class PNNJLMFIFJF_FLOOGCIFCJF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_FLOOGCIFCJF__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUIScriptableAnimationV2Index*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUIScriptableAnimationV2Index*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_FLOOGCIFCJF_CREATEOP_OFFSET))(this);
	}
};
