#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKConfigType.h"
#include "unitysdk/System/Object.h"

class AimIKConfig;
class GroundIKConfig;
class LookAtIKConfig;
namespace System { class String; }

#define IKCONFIG_GET_ISTYPEAIM_OFFSET UNITYSDK_OFFSET(0xD463C80)
#define IKCONFIG_GET_ISTYPEGROUND_OFFSET UNITYSDK_OFFSET(0xD463CA0)
#define IKCONFIG_GET_ISTYPEINTERACTION_OFFSET UNITYSDK_OFFSET(0xD463C60)
#define IKCONFIG_GET_ISTYPELOOKAT_OFFSET UNITYSDK_OFFSET(0xD463C70)
#define IKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD463C90)

inline static constexpr unsigned int IKConfig_TypeDefinitionIndex = 18553;

class IKConfig : public ::System::Object
{
public:
	::System::String* name; // 0x10
	::IKConfigType type; // 0x18
	::System::Boolean SetOnReady; // 0x1C
	::System::Byte _padding0[0x3];
	::LookAtIKConfig* lookAtCfg; // 0x20
	::AimIKConfig* aimCfg; // 0x28
	::GroundIKConfig* groundCfg; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCONFIG__CTOR_OFFSET))(this);
	}

	::System::Boolean get_IsTypeInteraction()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCONFIG_GET_ISTYPEINTERACTION_OFFSET))(this);
	}

	::System::Boolean get_IsTypeLookAt()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCONFIG_GET_ISTYPELOOKAT_OFFSET))(this);
	}

	::System::Boolean get_IsTypeAim()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCONFIG_GET_ISTYPEAIM_OFFSET))(this);
	}

	::System::Boolean get_IsTypeGround()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCONFIG_GET_ISTYPEGROUND_OFFSET))(this);
	}
};
