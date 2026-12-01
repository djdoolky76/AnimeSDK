#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityLightingEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_PFKKCNDFCPB_CCEGKLOFINB_OFFSET UNITYSDK_OFFSET(0x14AA7B60)
#define POCFHCEDMHE_PFKKCNDFCPB__CTOR_OFFSET UNITYSDK_OFFSET(0x14AA7B50)

inline static constexpr unsigned int POCFHCEDMHE_PFKKCNDFCPB_TypeDefinitionIndex = 65457;

class POCFHCEDMHE_PFKKCNDFCPB : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigEntityLightingEffects*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_PFKKCNDFCPB__CTOR_OFFSET))(this);
	}

	::System::Void CCEGKLOFINB(::MoleMole::Config::ConfigEntityLightingEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityLightingEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_PFKKCNDFCPB_CCEGKLOFINB_OFFSET))(this, PBBGFHHBLLA);
	}
};
