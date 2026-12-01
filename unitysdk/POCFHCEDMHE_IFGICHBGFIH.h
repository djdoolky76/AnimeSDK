#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityColorLookupEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_IFGICHBGFIH_LGGLALACPBH_OFFSET UNITYSDK_OFFSET(0x14AA7460)
#define POCFHCEDMHE_IFGICHBGFIH__CTOR_OFFSET UNITYSDK_OFFSET(0x14AA7450)

inline static constexpr unsigned int POCFHCEDMHE_IFGICHBGFIH_TypeDefinitionIndex = 65482;

class POCFHCEDMHE_IFGICHBGFIH : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigEntityColorLookupEffects*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IFGICHBGFIH__CTOR_OFFSET))(this);
	}

	::System::Void LGGLALACPBH(::MoleMole::Config::ConfigEntityColorLookupEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityColorLookupEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IFGICHBGFIH_LGGLALACPBH_OFFSET))(this, PBBGFHHBLLA);
	}
};
