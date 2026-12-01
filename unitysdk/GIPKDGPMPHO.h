#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigLockTargetMisc; }

#define GIPKDGPMPHO_CREATEOP_OFFSET UNITYSDK_OFFSET(0x13C316E0)
#define GIPKDGPMPHO__CTOR_OFFSET UNITYSDK_OFFSET(0x13C31650)

inline static constexpr unsigned int GIPKDGPMPHO_TypeDefinitionIndex = 51348;

class GIPKDGPMPHO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPKDGPMPHO__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigLockTargetMisc*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigLockTargetMisc*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPKDGPMPHO_CREATEOP_OFFSET))(this);
	}
};
