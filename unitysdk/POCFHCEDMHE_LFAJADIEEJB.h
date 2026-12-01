#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityShadowsMidtonesHighlightsEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_LFAJADIEEJB_IAHEBIOIBDL_OFFSET UNITYSDK_OFFSET(0x1DEEBC30)
#define POCFHCEDMHE_LFAJADIEEJB__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEEBC20)

inline static constexpr unsigned int POCFHCEDMHE_LFAJADIEEJB_TypeDefinitionIndex = 65468;

class POCFHCEDMHE_LFAJADIEEJB : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigEntityShadowsMidtonesHighlightsEffects*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_LFAJADIEEJB__CTOR_OFFSET))(this);
	}

	::System::Void IAHEBIOIBDL(::MoleMole::Config::ConfigEntityShadowsMidtonesHighlightsEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityShadowsMidtonesHighlightsEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_LFAJADIEEJB_IAHEBIOIBDL_OFFSET))(this, PBBGFHHBLLA);
	}
};
