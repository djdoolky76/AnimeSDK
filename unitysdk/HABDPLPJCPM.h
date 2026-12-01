#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigRichtapSound; }

#define HABDPLPJCPM_CREATEOP_OFFSET UNITYSDK_OFFSET(0x15FDF7B0)
#define HABDPLPJCPM__CTOR_OFFSET UNITYSDK_OFFSET(0x15FDF720)

inline static constexpr unsigned int HABDPLPJCPM_TypeDefinitionIndex = 51729;

class HABDPLPJCPM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HABDPLPJCPM__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigRichtapSound*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigRichtapSound*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HABDPLPJCPM_CREATEOP_OFFSET))(this);
	}
};
