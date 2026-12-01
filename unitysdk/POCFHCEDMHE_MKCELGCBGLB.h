#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityColorCurvesEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_MKCELGCBGLB_MAABFNMOMAE_OFFSET UNITYSDK_OFFSET(0x1804E9C0)
#define POCFHCEDMHE_MKCELGCBGLB__CTOR_OFFSET UNITYSDK_OFFSET(0x1804E9B0)

inline static constexpr unsigned int POCFHCEDMHE_MKCELGCBGLB_TypeDefinitionIndex = 65484;

class POCFHCEDMHE_MKCELGCBGLB : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigEntityColorCurvesEffects*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_MKCELGCBGLB__CTOR_OFFSET))(this);
	}

	::System::Void MAABFNMOMAE(::MoleMole::Config::ConfigEntityColorCurvesEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityColorCurvesEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_MKCELGCBGLB_MAABFNMOMAE_OFFSET))(this, PBBGFHHBLLA);
	}
};
