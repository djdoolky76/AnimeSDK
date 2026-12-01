#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityWhiteBalanceEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_HFCFKFNPGEP_JBPHCEHJLEL_OFFSET UNITYSDK_OFFSET(0x1E18F5C0)
#define POCFHCEDMHE_HFCFKFNPGEP__CTOR_OFFSET UNITYSDK_OFFSET(0x1E18F5B0)

inline static constexpr unsigned int POCFHCEDMHE_HFCFKFNPGEP_TypeDefinitionIndex = 65454;

class POCFHCEDMHE_HFCFKFNPGEP : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigEntityWhiteBalanceEffects*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_HFCFKFNPGEP__CTOR_OFFSET))(this);
	}

	::System::Void JBPHCEHJLEL(::MoleMole::Config::ConfigEntityWhiteBalanceEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityWhiteBalanceEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_HFCFKFNPGEP_JBPHCEHJLEL_OFFSET))(this, PBBGFHHBLLA);
	}
};
