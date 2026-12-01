#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigDepthOfFieldEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_CNOIPPFJKGK_EAFMMMCFPHA_OFFSET UNITYSDK_OFFSET(0x1DEEAF10)
#define POCFHCEDMHE_CNOIPPFJKGK__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEEAF00)

inline static constexpr unsigned int POCFHCEDMHE_CNOIPPFJKGK_TypeDefinitionIndex = 65450;

class POCFHCEDMHE_CNOIPPFJKGK : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigDepthOfFieldEffects*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_CNOIPPFJKGK__CTOR_OFFSET))(this);
	}

	::System::Void EAFMMMCFPHA(::MoleMole::Config::ConfigDepthOfFieldEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigDepthOfFieldEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_CNOIPPFJKGK_EAFMMMCFPHA_OFFSET))(this, PBBGFHHBLLA);
	}
};
