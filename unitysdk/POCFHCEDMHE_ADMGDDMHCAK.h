#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityMotionBlurEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_ADMGDDMHCAK_ACAAPFBDAAB_OFFSET UNITYSDK_OFFSET(0x1E18EB20)
#define POCFHCEDMHE_ADMGDDMHCAK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E18EB10)

inline static constexpr unsigned int POCFHCEDMHE_ADMGDDMHCAK_TypeDefinitionIndex = 65486;

class POCFHCEDMHE_ADMGDDMHCAK : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigEntityMotionBlurEffects*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_ADMGDDMHCAK__CTOR_OFFSET))(this);
	}

	::System::Void ACAAPFBDAAB(::MoleMole::Config::ConfigEntityMotionBlurEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityMotionBlurEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_ADMGDDMHCAK_ACAAPFBDAAB_OFFSET))(this, PBBGFHHBLLA);
	}
};
