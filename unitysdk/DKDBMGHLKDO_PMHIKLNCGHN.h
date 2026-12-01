#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class ConfigEntityJoystickOrders;
namespace System { class Action; }

#define DKDBMGHLKDO_PMHIKLNCGHN_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x14425C70)
#define DKDBMGHLKDO_PMHIKLNCGHN__CTOR_OFFSET UNITYSDK_OFFSET(0x14425C60)

inline static constexpr unsigned int DKDBMGHLKDO_PMHIKLNCGHN_TypeDefinitionIndex = 43087;

class DKDBMGHLKDO_PMHIKLNCGHN : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::Foundation::AssetPath NKIOEOEEBLF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDBMGHLKDO_PMHIKLNCGHN__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::ConfigEntityJoystickOrders* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::ConfigEntityJoystickOrders*))((::PBYTE)hIl2Cpp + DKDBMGHLKDO_PMHIKLNCGHN_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
