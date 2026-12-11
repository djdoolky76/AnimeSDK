#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class SecurityTunnel_FileHeader; }
namespace MiHoYo::SDK { class SecurityTunnel_FilePart; }
namespace MiHoYo::SDK { class SecurityTunnel_Packet; }

#define MIHOYO_SDK_SECURITYTUNNEL_FILETASK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8462650)
#define MIHOYO_SDK_SECURITYTUNNEL_FILETASK__CTOR_2_OFFSET UNITYSDK_OFFSET(0x845D2B0)
#define MIHOYO_SDK_SECURITYTUNNEL_FILETASK__CTOR_OFFSET UNITYSDK_OFFSET(0x845EC50)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int SecurityTunnel_FileTask_TypeDefinitionIndex = 46456;

	class SecurityTunnel_FileTask : public ::System::Object
	{
	public:
		::MiHoYo::SDK::SecurityTunnel_FilePart* Part; // 0x10
		::MiHoYo::SDK::SecurityTunnel_FileHeader* Header; // 0x18

		::System::Void _ctor(::MiHoYo::SDK::SecurityTunnel_FileHeader* B22A9B375458F451)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::SecurityTunnel_FileHeader*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_FILETASK__CTOR_OFFSET))(this, B22A9B375458F451);
		}

		::System::Void _ctor_1(::MiHoYo::SDK::SecurityTunnel_FilePart* B9DCB8F80FF5C0BA)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::SecurityTunnel_FilePart*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_FILETASK__CTOR_1_OFFSET))(this, B9DCB8F80FF5C0BA);
		}

		::System::Void _ctor_2(::MiHoYo::SDK::SecurityTunnel_Packet* B6CE35BBFE411141)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::SecurityTunnel_Packet*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_FILETASK__CTOR_2_OFFSET))(this, B6CE35BBFE411141);
		}
	};
}
