#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityCharacterVolumeProxyEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_FOMNNPHOPJA_FNAHLLFLAAO_OFFSET UNITYSDK_OFFSET(0x18E846D0)
#define POCFHCEDMHE_FOMNNPHOPJA__CTOR_OFFSET UNITYSDK_OFFSET(0x18E846C0)

inline static constexpr unsigned int POCFHCEDMHE_FOMNNPHOPJA_TypeDefinitionIndex = 65455;

class POCFHCEDMHE_FOMNNPHOPJA : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigEntityCharacterVolumeProxyEffects*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_FOMNNPHOPJA__CTOR_OFFSET))(this);
	}

	::System::Void FNAHLLFLAAO(::MoleMole::Config::ConfigEntityCharacterVolumeProxyEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityCharacterVolumeProxyEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_FOMNNPHOPJA_FNAHLLFLAAO_OFFSET))(this, PBBGFHHBLLA);
	}
};
