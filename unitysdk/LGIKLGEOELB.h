#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigAvatarLayoutCameraMisc; }

#define LGIKLGEOELB_CREATEOP_OFFSET UNITYSDK_OFFSET(0x15D84020)
#define LGIKLGEOELB__CTOR_OFFSET UNITYSDK_OFFSET(0x15D83F90)

inline static constexpr unsigned int LGIKLGEOELB_TypeDefinitionIndex = 46626;

class LGIKLGEOELB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGIKLGEOELB__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigAvatarLayoutCameraMisc*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigAvatarLayoutCameraMisc*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGIKLGEOELB_CREATEOP_OFFSET))(this);
	}
};
