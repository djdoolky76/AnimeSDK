#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigGalGameAvatarShow; }

#define NNNMPPMPKCH_CREATEOP_OFFSET UNITYSDK_OFFSET(0x11F45180)
#define NNNMPPMPKCH__CTOR_OFFSET UNITYSDK_OFFSET(0x11F450F0)

inline static constexpr unsigned int NNNMPPMPKCH_TypeDefinitionIndex = 75970;

class NNNMPPMPKCH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNNMPPMPKCH__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigGalGameAvatarShow*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigGalGameAvatarShow*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNNMPPMPKCH_CREATEOP_OFFSET))(this);
	}
};
