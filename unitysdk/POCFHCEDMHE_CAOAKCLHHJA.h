#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityCharacterIgnisFatuusEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_CAOAKCLHHJA_BKMODOEPDBM_OFFSET UNITYSDK_OFFSET(0x18791B40)
#define POCFHCEDMHE_CAOAKCLHHJA__CTOR_OFFSET UNITYSDK_OFFSET(0x18791B30)

inline static constexpr unsigned int POCFHCEDMHE_CAOAKCLHHJA_TypeDefinitionIndex = 65475;

class POCFHCEDMHE_CAOAKCLHHJA : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigEntityCharacterIgnisFatuusEffects*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_CAOAKCLHHJA__CTOR_OFFSET))(this);
	}

	::System::Void BKMODOEPDBM(::MoleMole::Config::ConfigEntityCharacterIgnisFatuusEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityCharacterIgnisFatuusEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_CAOAKCLHHJA_BKMODOEPDBM_OFFSET))(this, PBBGFHHBLLA);
	}
};
