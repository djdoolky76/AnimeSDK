#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntitySplitToningEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_IEMEGBGAPAN_IAEHEBPMGEI_OFFSET UNITYSDK_OFFSET(0x1804E4E0)
#define POCFHCEDMHE_IEMEGBGAPAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1804E4D0)

inline static constexpr unsigned int POCFHCEDMHE_IEMEGBGAPAN_TypeDefinitionIndex = 65471;

class POCFHCEDMHE_IEMEGBGAPAN : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigEntitySplitToningEffects*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IEMEGBGAPAN__CTOR_OFFSET))(this);
	}

	::System::Void IAEHEBPMGEI(::MoleMole::Config::ConfigEntitySplitToningEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntitySplitToningEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IEMEGBGAPAN_IAEHEBPMGEI_OFFSET))(this, PBBGFHHBLLA);
	}
};
