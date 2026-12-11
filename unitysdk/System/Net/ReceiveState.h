#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Net { class CommandStream; }
namespace System::Net { class ResponseDescription; }

#define SYSTEM_NET_RECEIVESTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14AEFCC0)

namespace System::Net
{
	inline static constexpr unsigned int ReceiveState_TypeDefinitionIndex = 50591;

	class ReceiveState : public ::System::Object
	{
	public:
		::System::Net::CommandStream* Connection; // 0x10
		::Il2CppArray<::System::Byte>* Buffer; // 0x18
		::System::Net::ResponseDescription* Resp; // 0x20
		::System::Int32 ValidThrough; // 0x28

		::System::Void _ctor(::System::Net::CommandStream* EA266A929CA6048D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::CommandStream*))((::PBYTE)hIl2Cpp + SYSTEM_NET_RECEIVESTATE__CTOR_OFFSET))(this, EA266A929CA6048D);
		}
	};
}
