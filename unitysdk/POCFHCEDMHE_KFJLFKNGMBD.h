#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityDirectionalBlurEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_KFJLFKNGMBD_NDNJGCILEFP_OFFSET UNITYSDK_OFFSET(0x1DEEB9C0)
#define POCFHCEDMHE_KFJLFKNGMBD__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEEB9B0)

inline static constexpr unsigned int POCFHCEDMHE_KFJLFKNGMBD_TypeDefinitionIndex = 65476;

class POCFHCEDMHE_KFJLFKNGMBD : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigEntityDirectionalBlurEffects*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_KFJLFKNGMBD__CTOR_OFFSET))(this);
	}

	::System::Void NDNJGCILEFP(::MoleMole::Config::ConfigEntityDirectionalBlurEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityDirectionalBlurEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_KFJLFKNGMBD_NDNJGCILEFP_OFFSET))(this, PBBGFHHBLLA);
	}
};
