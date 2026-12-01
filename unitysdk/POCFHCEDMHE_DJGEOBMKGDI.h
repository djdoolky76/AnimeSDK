#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityScreenSpacePlanarReflectionEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_DJGEOBMKGDI_OADMGLLKBNG_OFFSET UNITYSDK_OFFSET(0x1E18ED90)
#define POCFHCEDMHE_DJGEOBMKGDI__CTOR_OFFSET UNITYSDK_OFFSET(0x1E18ED80)

inline static constexpr unsigned int POCFHCEDMHE_DJGEOBMKGDI_TypeDefinitionIndex = 65470;

class POCFHCEDMHE_DJGEOBMKGDI : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigEntityScreenSpacePlanarReflectionEffects*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_DJGEOBMKGDI__CTOR_OFFSET))(this);
	}

	::System::Void OADMGLLKBNG(::MoleMole::Config::ConfigEntityScreenSpacePlanarReflectionEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityScreenSpacePlanarReflectionEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_DJGEOBMKGDI_OADMGLLKBNG_OFFSET))(this, PBBGFHHBLLA);
	}
};
