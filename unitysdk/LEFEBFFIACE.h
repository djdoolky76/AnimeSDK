#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigAvatarDateTeleport; }

#define LEFEBFFIACE_CREATEOP_OFFSET UNITYSDK_OFFSET(0x180C97C0)
#define LEFEBFFIACE__CTOR_OFFSET UNITYSDK_OFFSET(0x180C9730)

inline static constexpr unsigned int LEFEBFFIACE_TypeDefinitionIndex = 39342;

class LEFEBFFIACE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFEBFFIACE__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigAvatarDateTeleport*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigAvatarDateTeleport*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFEBFFIACE_CREATEOP_OFFSET))(this);
	}
};
