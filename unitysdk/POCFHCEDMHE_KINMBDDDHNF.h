#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityOldCRTEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_KINMBDDDHNF_PIKGONGHOHM_OFFSET UNITYSDK_OFFSET(0x1CA997F0)
#define POCFHCEDMHE_KINMBDDDHNF__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA997E0)

inline static constexpr unsigned int POCFHCEDMHE_KINMBDDDHNF_TypeDefinitionIndex = 65458;

class POCFHCEDMHE_KINMBDDDHNF : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigEntityOldCRTEffects*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_KINMBDDDHNF__CTOR_OFFSET))(this);
	}

	::System::Void PIKGONGHOHM(::MoleMole::Config::ConfigEntityOldCRTEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityOldCRTEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_KINMBDDDHNF_PIKGONGHOHM_OFFSET))(this, PBBGFHHBLLA);
	}
};
