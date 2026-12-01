#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityUnsharpMaskEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_ILBLNEOPJAP_JINDEPJFNAE_OFFSET UNITYSDK_OFFSET(0x1F960920)
#define POCFHCEDMHE_ILBLNEOPJAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1F960910)

inline static constexpr unsigned int POCFHCEDMHE_ILBLNEOPJAP_TypeDefinitionIndex = 65446;

class POCFHCEDMHE_ILBLNEOPJAP : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigEntityUnsharpMaskEffects*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_ILBLNEOPJAP__CTOR_OFFSET))(this);
	}

	::System::Void JINDEPJFNAE(::MoleMole::Config::ConfigEntityUnsharpMaskEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityUnsharpMaskEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_ILBLNEOPJAP_JINDEPJFNAE_OFFSET))(this, PBBGFHHBLLA);
	}
};
