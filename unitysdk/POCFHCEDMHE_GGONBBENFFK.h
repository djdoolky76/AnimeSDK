#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigGaussianBlurEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_GGONBBENFFK_NLMJMHGILII_OFFSET UNITYSDK_OFFSET(0x18792020)
#define POCFHCEDMHE_GGONBBENFFK__CTOR_OFFSET UNITYSDK_OFFSET(0x18792010)

inline static constexpr unsigned int POCFHCEDMHE_GGONBBENFFK_TypeDefinitionIndex = 65443;

class POCFHCEDMHE_GGONBBENFFK : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigGaussianBlurEffects*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_GGONBBENFFK__CTOR_OFFSET))(this);
	}

	::System::Void NLMJMHGILII(::MoleMole::Config::ConfigGaussianBlurEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigGaussianBlurEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_GGONBBENFFK_NLMJMHGILII_OFFSET))(this, PBBGFHHBLLA);
	}
};
