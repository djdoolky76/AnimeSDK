#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityAmplifyOcclusionEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_GJIBNEEMHAF_CECGDPILHGF_OFFSET UNITYSDK_OFFSET(0x1CF69980)
#define POCFHCEDMHE_GJIBNEEMHAF__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF5D560)

inline static constexpr unsigned int POCFHCEDMHE_GJIBNEEMHAF_TypeDefinitionIndex = 65442;

class POCFHCEDMHE_GJIBNEEMHAF : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigEntityAmplifyOcclusionEffects*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_GJIBNEEMHAF__CTOR_OFFSET))(this);
	}

	::System::Void CECGDPILHGF(::MoleMole::Config::ConfigEntityAmplifyOcclusionEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityAmplifyOcclusionEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_GJIBNEEMHAF_CECGDPILHGF_OFFSET))(this, PBBGFHHBLLA);
	}
};
