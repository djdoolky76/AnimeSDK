#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class LevelAddOnConfig; }

#define CNIGALGBJPA_CREATEOP_OFFSET UNITYSDK_OFFSET(0x191D8F10)
#define CNIGALGBJPA__CTOR_OFFSET UNITYSDK_OFFSET(0x191D8E80)

inline static constexpr unsigned int CNIGALGBJPA_TypeDefinitionIndex = 76901;

class CNIGALGBJPA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNIGALGBJPA__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::LevelAddOnConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::LevelAddOnConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNIGALGBJPA_CREATEOP_OFFSET))(this);
	}
};
