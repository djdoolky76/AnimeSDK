#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }
namespace System::Net { class IPEndPoint; }
namespace System::Net { class ServicePoint; }

#define SYSTEM_NET_BINDIPENDPOINT_INVOKE_OFFSET UNITYSDK_OFFSET(0x14A9E940)
#define SYSTEM_NET_BINDIPENDPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x14A9E820)

namespace System::Net
{
	inline static constexpr unsigned int BindIPEndPoint_TypeDefinitionIndex = 50370;

	class BindIPEndPoint : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_NET_BINDIPENDPOINT__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Net::IPEndPoint* Invoke(::System::Net::ServicePoint* B68D057A973929CC, ::System::Net::IPEndPoint* FA448239975F1B3E, ::System::Int32 F2A21645CAF5C66A)
		{
			return ((::System::Net::IPEndPoint*(*)(::PVOID, ::System::Net::ServicePoint*, ::System::Net::IPEndPoint*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_BINDIPENDPOINT_INVOKE_OFFSET))(this, B68D057A973929CC, FA448239975F1B3E, F2A21645CAF5C66A);
		}
	};
}
