#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityLiftGammaGainEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_IOIFMOIILFC_PCKDMDHGCHO_OFFSET UNITYSDK_OFFSET(0x1E18FDC0)
#define POCFHCEDMHE_IOIFMOIILFC__CTOR_OFFSET UNITYSDK_OFFSET(0x1E18FDB0)

inline static constexpr unsigned int POCFHCEDMHE_IOIFMOIILFC_TypeDefinitionIndex = 65488;

class POCFHCEDMHE_IOIFMOIILFC : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigEntityLiftGammaGainEffects*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IOIFMOIILFC__CTOR_OFFSET))(this);
	}

	::System::Void PCKDMDHGCHO(::MoleMole::Config::ConfigEntityLiftGammaGainEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityLiftGammaGainEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IOIFMOIILFC_PCKDMDHGCHO_OFFSET))(this, PBBGFHHBLLA);
	}
};
