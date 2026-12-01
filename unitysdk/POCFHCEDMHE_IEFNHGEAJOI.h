#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityVignettes; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_IEFNHGEAJOI_EBPOKPHFFAA_OFFSET UNITYSDK_OFFSET(0x1E18F830)
#define POCFHCEDMHE_IEFNHGEAJOI__CTOR_OFFSET UNITYSDK_OFFSET(0x1E18F820)

inline static constexpr unsigned int POCFHCEDMHE_IEFNHGEAJOI_TypeDefinitionIndex = 65483;

class POCFHCEDMHE_IEFNHGEAJOI : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigEntityVignettes*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IEFNHGEAJOI__CTOR_OFFSET))(this);
	}

	::System::Void EBPOKPHFFAA(::MoleMole::Config::ConfigEntityVignettes* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityVignettes*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IEFNHGEAJOI_EBPOKPHFFAA_OFFSET))(this, PBBGFHHBLLA);
	}
};
