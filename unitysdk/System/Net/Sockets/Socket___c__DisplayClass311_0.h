#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class IOAsyncResult; }

#define SYSTEM_NET_SOCKETS_SOCKET___C__DISPLAYCLASS311_0__BEGINSENDTOCALLBACK_B__0_OFFSET UNITYSDK_OFFSET(0x14A04C40)
#define SYSTEM_NET_SOCKETS_SOCKET___C__DISPLAYCLASS311_0__CTOR_OFFSET UNITYSDK_OFFSET(0x149FC3A0)

namespace System::Net::Sockets
{
	inline static constexpr unsigned int Socket___c__DisplayClass311_0_TypeDefinitionIndex = 49857;

	class Socket___c__DisplayClass311_0 : public ::System::Object
	{
	public:
		::System::Int32 sent_so_far; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C__DISPLAYCLASS311_0__CTOR_OFFSET))(this);
		}

		::System::Void _BeginSendToCallback_b__0(::System::IOAsyncResult* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::IOAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C__DISPLAYCLASS311_0__BEGINSENDTOCALLBACK_B__0_OFFSET))(this, F26414C46C419C55);
		}
	};
}
