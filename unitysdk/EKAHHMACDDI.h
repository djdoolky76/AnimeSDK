#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigCameraPitchPolars; }

#define EKAHHMACDDI_CREATEOP_OFFSET UNITYSDK_OFFSET(0x172FF320)
#define EKAHHMACDDI__CTOR_OFFSET UNITYSDK_OFFSET(0x172FF290)

inline static constexpr unsigned int EKAHHMACDDI_TypeDefinitionIndex = 71378;

class EKAHHMACDDI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKAHHMACDDI__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigCameraPitchPolars*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigCameraPitchPolars*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKAHHMACDDI_CREATEOP_OFFSET))(this);
	}
};
