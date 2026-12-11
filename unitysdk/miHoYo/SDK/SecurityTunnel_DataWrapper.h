#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class SecurityTunnel_Packet; }
namespace MiHoYo::SDK { class SecurityTunnel_ResponseCallbackAction; }

#define MIHOYO_SDK_SECURITYTUNNEL_DATAWRAPPER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8466660)
#define MIHOYO_SDK_SECURITYTUNNEL_DATAWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0x8466650)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int SecurityTunnel_DataWrapper_TypeDefinitionIndex = 46470;

	class SecurityTunnel_DataWrapper : public ::System::Object
	{
	public:
		::MiHoYo::SDK::SecurityTunnel_ResponseCallbackAction* Callback; // 0x10
		::Il2CppArray<::System::Byte>* Bytes; // 0x18
		::MiHoYo::SDK::SecurityTunnel_Packet* Packet; // 0x20

		::System::Void _ctor(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_DATAWRAPPER__CTOR_OFFSET))(this, E3FEC88589E9A39C);
		}

		::System::Void _ctor_1(::MiHoYo::SDK::SecurityTunnel_Packet* B6CE35BBFE411141, ::MiHoYo::SDK::SecurityTunnel_ResponseCallbackAction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::SecurityTunnel_Packet*, ::MiHoYo::SDK::SecurityTunnel_ResponseCallbackAction*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_DATAWRAPPER__CTOR_1_OFFSET))(this, B6CE35BBFE411141, B3D271288425E9AB);
		}
	};
}
