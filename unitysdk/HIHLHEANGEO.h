#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Level { class LevelConfig; }

#define HIHLHEANGEO_CREATEOP_OFFSET UNITYSDK_OFFSET(0xCFFC510)
#define HIHLHEANGEO__CTOR_OFFSET UNITYSDK_OFFSET(0xCFFC480)

inline static constexpr unsigned int HIHLHEANGEO_TypeDefinitionIndex = 69051;

class HIHLHEANGEO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIHLHEANGEO__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Level::LevelConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Level::LevelConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIHLHEANGEO_CREATEOP_OFFSET))(this);
	}
};
