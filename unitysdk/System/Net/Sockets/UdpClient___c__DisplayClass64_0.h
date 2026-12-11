#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class String; }
namespace System::Net::Sockets { class UdpClient; }

#define SYSTEM_NET_SOCKETS_UDPCLIENT___C__DISPLAYCLASS64_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14649B70)
#define SYSTEM_NET_SOCKETS_UDPCLIENT___C__DISPLAYCLASS64_0__SENDASYNC_B__0_OFFSET UNITYSDK_OFFSET(0x14649C30)

namespace System::Net::Sockets
{
	inline static constexpr unsigned int UdpClient___c__DisplayClass64_0_TypeDefinitionIndex = 49721;

	class UdpClient___c__DisplayClass64_0 : public ::System::Object
	{
	public:
		::System::String* hostname; // 0x10
		::System::Net::Sockets::UdpClient* __4__this; // 0x18
		::Il2CppArray<::System::Byte>* datagram; // 0x20
		::System::Int32 port; // 0x28
		::System::Int32 bytes; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_UDPCLIENT___C__DISPLAYCLASS64_0__CTOR_OFFSET))(this);
		}

		::System::IAsyncResult* _SendAsync_b__0(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_UDPCLIENT___C__DISPLAYCLASS64_0__SENDASYNC_B__0_OFFSET))(this, B3D271288425E9AB, E4A1E691C4AF0F81);
		}
	};
}
