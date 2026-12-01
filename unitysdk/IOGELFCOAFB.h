#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigUIAvatarShowSettingsIndex; }

#define IOGELFCOAFB_CREATEOP_OFFSET UNITYSDK_OFFSET(0x146FE030)
#define IOGELFCOAFB__CTOR_OFFSET UNITYSDK_OFFSET(0x146FDFA0)

inline static constexpr unsigned int IOGELFCOAFB_TypeDefinitionIndex = 69535;

class IOGELFCOAFB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOGELFCOAFB__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUIAvatarShowSettingsIndex*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUIAvatarShowSettingsIndex*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOGELFCOAFB_CREATEOP_OFFSET))(this);
	}
};
