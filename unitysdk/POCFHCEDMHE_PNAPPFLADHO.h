#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigLensDistortions; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_PNAPPFLADHO_CCHDJKJFEIH_OFFSET UNITYSDK_OFFSET(0x1313A070)
#define POCFHCEDMHE_PNAPPFLADHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1313A060)

inline static constexpr unsigned int POCFHCEDMHE_PNAPPFLADHO_TypeDefinitionIndex = 65465;

class POCFHCEDMHE_PNAPPFLADHO : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigLensDistortions*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_PNAPPFLADHO__CTOR_OFFSET))(this);
	}

	::System::Void CCHDJKJFEIH(::MoleMole::Config::ConfigLensDistortions* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigLensDistortions*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_PNAPPFLADHO_CCHDJKJFEIH_OFFSET))(this, PBBGFHHBLLA);
	}
};
