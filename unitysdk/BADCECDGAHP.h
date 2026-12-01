#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigLightbarPreset; }

#define BADCECDGAHP_CREATEOP_OFFSET UNITYSDK_OFFSET(0x157C0BC0)
#define BADCECDGAHP__CTOR_OFFSET UNITYSDK_OFFSET(0x157C0B30)

inline static constexpr unsigned int BADCECDGAHP_TypeDefinitionIndex = 89290;

class BADCECDGAHP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BADCECDGAHP__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigLightbarPreset*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigLightbarPreset*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BADCECDGAHP_CREATEOP_OFFSET))(this);
	}
};
