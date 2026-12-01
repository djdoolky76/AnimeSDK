#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigChromaticAberrations; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_CEBNJCFPNMD_CNNPLGNMDJB_OFFSET UNITYSDK_OFFSET(0x1CF69260)
#define POCFHCEDMHE_CEBNJCFPNMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF5E2B0)

inline static constexpr unsigned int POCFHCEDMHE_CEBNJCFPNMD_TypeDefinitionIndex = 65447;

class POCFHCEDMHE_CEBNJCFPNMD : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigChromaticAberrations*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_CEBNJCFPNMD__CTOR_OFFSET))(this);
	}

	::System::Void CNNPLGNMDJB(::MoleMole::Config::ConfigChromaticAberrations* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigChromaticAberrations*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_CEBNJCFPNMD_CNNPLGNMDJB_OFFSET))(this, PBBGFHHBLLA);
	}
};
