#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigEnvironmentSound; }

#define LIFGHLLIGAD_CREATEOP_OFFSET UNITYSDK_OFFSET(0x11D32E90)
#define LIFGHLLIGAD__CTOR_OFFSET UNITYSDK_OFFSET(0x11D32E00)

inline static constexpr unsigned int LIFGHLLIGAD_TypeDefinitionIndex = 77402;

class LIFGHLLIGAD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIFGHLLIGAD__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigEnvironmentSound*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigEnvironmentSound*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIFGHLLIGAD_CREATEOP_OFFSET))(this);
	}
};
