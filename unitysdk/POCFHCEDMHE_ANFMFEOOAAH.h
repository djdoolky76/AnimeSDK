#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityNapCapsuleAOLightingEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_ANFMFEOOAAH_NJBCCNGJPDE_OFFSET UNITYSDK_OFFSET(0x1D0DF510)
#define POCFHCEDMHE_ANFMFEOOAAH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0DF500)

inline static constexpr unsigned int POCFHCEDMHE_ANFMFEOOAAH_TypeDefinitionIndex = 65467;

class POCFHCEDMHE_ANFMFEOOAAH : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigEntityNapCapsuleAOLightingEffects*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_ANFMFEOOAAH__CTOR_OFFSET))(this);
	}

	::System::Void NJBCCNGJPDE(::MoleMole::Config::ConfigEntityNapCapsuleAOLightingEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityNapCapsuleAOLightingEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_ANFMFEOOAAH_NJBCCNGJPDE_OFFSET))(this, PBBGFHHBLLA);
	}
};
