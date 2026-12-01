#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigSystemSetting; }

#define LKDDPCCFBIK_PNPBIAAMLOH_CREATEOP_OFFSET UNITYSDK_OFFSET(0x131C68E0)
#define LKDDPCCFBIK_PNPBIAAMLOH__CTOR_OFFSET UNITYSDK_OFFSET(0x131C6850)

inline static constexpr unsigned int LKDDPCCFBIK_PNPBIAAMLOH_TypeDefinitionIndex = 83638;

class LKDDPCCFBIK_PNPBIAAMLOH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_PNPBIAAMLOH__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigSystemSetting*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigSystemSetting*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_PNPBIAAMLOH_CREATEOP_OFFSET))(this);
	}
};
