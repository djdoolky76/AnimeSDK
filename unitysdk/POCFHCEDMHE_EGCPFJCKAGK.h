#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigNapBlooms; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_EGCPFJCKAGK_GPLDNPLCDBE_OFFSET UNITYSDK_OFFSET(0x1CF69570)
#define POCFHCEDMHE_EGCPFJCKAGK__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF63CD0)

inline static constexpr unsigned int POCFHCEDMHE_EGCPFJCKAGK_TypeDefinitionIndex = 65462;

class POCFHCEDMHE_EGCPFJCKAGK : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigNapBlooms*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_EGCPFJCKAGK__CTOR_OFFSET))(this);
	}

	::System::Void GPLDNPLCDBE(::MoleMole::Config::ConfigNapBlooms* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigNapBlooms*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_EGCPFJCKAGK_GPLDNPLCDBE_OFFSET))(this, PBBGFHHBLLA);
	}
};
