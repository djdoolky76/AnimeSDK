#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigLevelSound; }

#define OIPGBMPPMCA_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1926B030)
#define OIPGBMPPMCA__CTOR_OFFSET UNITYSDK_OFFSET(0x1926AFA0)

inline static constexpr unsigned int OIPGBMPPMCA_TypeDefinitionIndex = 41238;

class OIPGBMPPMCA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIPGBMPPMCA__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigLevelSound*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigLevelSound*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIPGBMPPMCA_CREATEOP_OFFSET))(this);
	}
};
