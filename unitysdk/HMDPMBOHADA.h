#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigUIAvatarShow; }

#define HMDPMBOHADA_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1165ECC0)
#define HMDPMBOHADA__CTOR_OFFSET UNITYSDK_OFFSET(0x1165EC30)

inline static constexpr unsigned int HMDPMBOHADA_TypeDefinitionIndex = 46231;

class HMDPMBOHADA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMDPMBOHADA__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUIAvatarShow*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUIAvatarShow*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMDPMBOHADA_CREATEOP_OFFSET))(this);
	}
};
