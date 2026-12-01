#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityFXFogEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_FCKDCEDDOEL_CKHMGDDLALF_OFFSET UNITYSDK_OFFSET(0x1E18F000)
#define POCFHCEDMHE_FCKDCEDDOEL__CTOR_OFFSET UNITYSDK_OFFSET(0x1E18EFF0)

inline static constexpr unsigned int POCFHCEDMHE_FCKDCEDDOEL_TypeDefinitionIndex = 65472;

class POCFHCEDMHE_FCKDCEDDOEL : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigEntityFXFogEffects*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_FCKDCEDDOEL__CTOR_OFFSET))(this);
	}

	::System::Void CKHMGDDLALF(::MoleMole::Config::ConfigEntityFXFogEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityFXFogEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_FCKDCEDDOEL_CKHMGDDLALF_OFFSET))(this, PBBGFHHBLLA);
	}
};
