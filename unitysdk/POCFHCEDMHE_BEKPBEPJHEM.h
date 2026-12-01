#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityRadialBlurs; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_BEKPBEPJHEM_NLIIGEMPNLF_OFFSET UNITYSDK_OFFSET(0x1DEEA3C0)
#define POCFHCEDMHE_BEKPBEPJHEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEEA3B0)

inline static constexpr unsigned int POCFHCEDMHE_BEKPBEPJHEM_TypeDefinitionIndex = 65485;

class POCFHCEDMHE_BEKPBEPJHEM : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigEntityRadialBlurs*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_BEKPBEPJHEM__CTOR_OFFSET))(this);
	}

	::System::Void NLIIGEMPNLF(::MoleMole::Config::ConfigEntityRadialBlurs* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityRadialBlurs*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_BEKPBEPJHEM_NLIIGEMPNLF_OFFSET))(this, PBBGFHHBLLA);
	}
};
