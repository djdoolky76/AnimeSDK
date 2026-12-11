#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Net { class IPAddress; }
namespace System::Net::Sockets { class SocketAsyncResult; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_SOCKETS_SOCKET___C__DISPLAYCLASS240_0__BEGINCONNECT_B__0_OFFSET UNITYSDK_OFFSET(0x14A04A50)
#define SYSTEM_NET_SOCKETS_SOCKET___C__DISPLAYCLASS240_0__CTOR_OFFSET UNITYSDK_OFFSET(0x149FAC60)

namespace System::Net::Sockets
{
	inline static constexpr unsigned int Socket___c__DisplayClass240_0_TypeDefinitionIndex = 49855;

	class Socket___c__DisplayClass240_0 : public ::System::Object
	{
	public:
		::System::Net::Sockets::SocketAsyncResult* sockares; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C__DISPLAYCLASS240_0__CTOR_OFFSET))(this);
		}

		::System::Void _BeginConnect_b__0(::System::Threading::Tasks::Task_1<::Il2CppArray<::System::Net::IPAddress*>*>* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Tasks::Task_1<::Il2CppArray<::System::Net::IPAddress*>*>*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C__DISPLAYCLASS240_0__BEGINCONNECT_B__0_OFFSET))(this, E3528DD04464D710);
		}
	};
}
