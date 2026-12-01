#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityScreenSpaceReflectionEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_BIJHGDBLNMA_MLOBNCMCFOG_OFFSET UNITYSDK_OFFSET(0x1804E000)
#define POCFHCEDMHE_BIJHGDBLNMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1804DFF0)

inline static constexpr unsigned int POCFHCEDMHE_BIJHGDBLNMA_TypeDefinitionIndex = 65456;

class POCFHCEDMHE_BIJHGDBLNMA : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigEntityScreenSpaceReflectionEffects*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_BIJHGDBLNMA__CTOR_OFFSET))(this);
	}

	::System::Void MLOBNCMCFOG(::MoleMole::Config::ConfigEntityScreenSpaceReflectionEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityScreenSpaceReflectionEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_BIJHGDBLNMA_MLOBNCMCFOG_OFFSET))(this, PBBGFHHBLLA);
	}
};
