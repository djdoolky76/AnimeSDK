#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityMonsterIgnisFatuusEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_OBLFDPMMKBA_JJJPJCICKCF_OFFSET UNITYSDK_OFFSET(0x18792290)
#define POCFHCEDMHE_OBLFDPMMKBA__CTOR_OFFSET UNITYSDK_OFFSET(0x18792280)

inline static constexpr unsigned int POCFHCEDMHE_OBLFDPMMKBA_TypeDefinitionIndex = 65448;

class POCFHCEDMHE_OBLFDPMMKBA : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigEntityMonsterIgnisFatuusEffects*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_OBLFDPMMKBA__CTOR_OFFSET))(this);
	}

	::System::Void JJJPJCICKCF(::MoleMole::Config::ConfigEntityMonsterIgnisFatuusEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityMonsterIgnisFatuusEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_OBLFDPMMKBA_JJJPJCICKCF_OFFSET))(this, PBBGFHHBLLA);
	}
};
