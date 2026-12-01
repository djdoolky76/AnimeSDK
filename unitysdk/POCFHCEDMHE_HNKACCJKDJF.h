#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityAutoExposureEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_HNKACCJKDJF_CFLFBOHBFHM_OFFSET UNITYSDK_OFFSET(0x153BD1A0)
#define POCFHCEDMHE_HNKACCJKDJF__CTOR_OFFSET UNITYSDK_OFFSET(0x153BD190)

inline static constexpr unsigned int POCFHCEDMHE_HNKACCJKDJF_TypeDefinitionIndex = 65478;

class POCFHCEDMHE_HNKACCJKDJF : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigEntityAutoExposureEffects*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_HNKACCJKDJF__CTOR_OFFSET))(this);
	}

	::System::Void CFLFBOHBFHM(::MoleMole::Config::ConfigEntityAutoExposureEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityAutoExposureEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_HNKACCJKDJF_CFLFBOHBFHM_OFFSET))(this, PBBGFHHBLLA);
	}
};
