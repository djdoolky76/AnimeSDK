#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityScreenEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_NPEMBANPFCK_AFBOFMLJPMP_OFFSET UNITYSDK_OFFSET(0x14AA76D0)
#define POCFHCEDMHE_NPEMBANPFCK__CTOR_OFFSET UNITYSDK_OFFSET(0x14AA76C0)

inline static constexpr unsigned int POCFHCEDMHE_NPEMBANPFCK_TypeDefinitionIndex = 65461;

class POCFHCEDMHE_NPEMBANPFCK : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigEntityScreenEffects*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_NPEMBANPFCK__CTOR_OFFSET))(this);
	}

	::System::Void AFBOFMLJPMP(::MoleMole::Config::ConfigEntityScreenEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityScreenEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_NPEMBANPFCK_AFBOFMLJPMP_OFFSET))(this, PBBGFHHBLLA);
	}
};
