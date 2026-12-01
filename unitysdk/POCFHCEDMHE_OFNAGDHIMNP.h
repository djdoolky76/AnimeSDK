#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityPartialBlurEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_OFNAGDHIMNP_FHLDGJLFLPN_OFFSET UNITYSDK_OFFSET(0x1C1B4FB0)
#define POCFHCEDMHE_OFNAGDHIMNP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1B4FA0)

inline static constexpr unsigned int POCFHCEDMHE_OFNAGDHIMNP_TypeDefinitionIndex = 65464;

class POCFHCEDMHE_OFNAGDHIMNP : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigEntityPartialBlurEffects*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_OFNAGDHIMNP__CTOR_OFFSET))(this);
	}

	::System::Void FHLDGJLFLPN(::MoleMole::Config::ConfigEntityPartialBlurEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityPartialBlurEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_OFNAGDHIMNP_FHLDGJLFLPN_OFFSET))(this, PBBGFHHBLLA);
	}
};
