#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigMisc; }

#define GEMGFHNKCAM_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1607BEF0)
#define GEMGFHNKCAM__CTOR_OFFSET UNITYSDK_OFFSET(0x1607BE60)

inline static constexpr unsigned int GEMGFHNKCAM_TypeDefinitionIndex = 84839;

class GEMGFHNKCAM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMGFHNKCAM__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigMisc*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigMisc*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMGFHNKCAM_CREATEOP_OFFSET))(this);
	}
};
