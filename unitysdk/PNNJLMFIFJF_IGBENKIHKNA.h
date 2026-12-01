#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigUIScriptableAnimSpecialNum; }

#define PNNJLMFIFJF_IGBENKIHKNA_CREATEOP_OFFSET UNITYSDK_OFFSET(0x14CB2B40)
#define PNNJLMFIFJF_IGBENKIHKNA__CTOR_OFFSET UNITYSDK_OFFSET(0x14CB2AB0)

inline static constexpr unsigned int PNNJLMFIFJF_IGBENKIHKNA_TypeDefinitionIndex = 88186;

class PNNJLMFIFJF_IGBENKIHKNA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_IGBENKIHKNA__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUIScriptableAnimSpecialNum*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUIScriptableAnimSpecialNum*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_IGBENKIHKNA_CREATEOP_OFFSET))(this);
	}
};
