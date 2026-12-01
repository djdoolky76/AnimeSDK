#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityDistortionEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_CDCDDCNKNPJ_EAJGICKHDNH_OFFSET UNITYSDK_OFFSET(0x1DEEAB60)
#define POCFHCEDMHE_CDCDDCNKNPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEEAB50)

inline static constexpr unsigned int POCFHCEDMHE_CDCDDCNKNPJ_TypeDefinitionIndex = 65473;

class POCFHCEDMHE_CDCDDCNKNPJ : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigEntityDistortionEffects*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_CDCDDCNKNPJ__CTOR_OFFSET))(this);
	}

	::System::Void EAJGICKHDNH(::MoleMole::Config::ConfigEntityDistortionEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityDistortionEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_CDCDDCNKNPJ_EAJGICKHDNH_OFFSET))(this, PBBGFHHBLLA);
	}
};
