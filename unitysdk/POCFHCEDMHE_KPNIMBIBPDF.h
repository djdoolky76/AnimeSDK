#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityNapContactShadowEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_KPNIMBIBPDF_INHHNAMAOAL_OFFSET UNITYSDK_OFFSET(0x1804E750)
#define POCFHCEDMHE_KPNIMBIBPDF__CTOR_OFFSET UNITYSDK_OFFSET(0x1804E740)

inline static constexpr unsigned int POCFHCEDMHE_KPNIMBIBPDF_TypeDefinitionIndex = 65445;

class POCFHCEDMHE_KPNIMBIBPDF : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigEntityNapContactShadowEffects*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_KPNIMBIBPDF__CTOR_OFFSET))(this);
	}

	::System::Void INHHNAMAOAL(::MoleMole::Config::ConfigEntityNapContactShadowEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityNapContactShadowEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_KPNIMBIBPDF_INHHNAMAOAL_OFFSET))(this, PBBGFHHBLLA);
	}
};
