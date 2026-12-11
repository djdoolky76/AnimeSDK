#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::IO { class Stream; }

#define MIHOYO_SDK_SECURITYTUNNEL_SAFESTREAMACCESSOR_TRYREADSTREAM_OFFSET UNITYSDK_OFFSET(0x8464710)
#define MIHOYO_SDK_SECURITYTUNNEL_SAFESTREAMACCESSOR_TRYWRITESTREAM_OFFSET UNITYSDK_OFFSET(0x8465300)
#define MIHOYO_SDK_SECURITYTUNNEL_SAFESTREAMACCESSOR__CTOR_OFFSET UNITYSDK_OFFSET(0x8468C20)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int SecurityTunnel_SafeStreamAccessor_TypeDefinitionIndex = 46492;

	class SecurityTunnel_SafeStreamAccessor : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_SAFESTREAMACCESSOR__CTOR_OFFSET))(this);
		}

		static ::Il2CppArray<::System::Byte>* TryReadStream(::System::IO::Stream* EB30153A0677D6FC, ::System::UInt32 A766843D968F3F74, ::System::Boolean AADC0C4CB947452A)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::IO::Stream*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_SAFESTREAMACCESSOR_TRYREADSTREAM_OFFSET))(EB30153A0677D6FC, A766843D968F3F74, AADC0C4CB947452A);
		}

		static ::System::Void TryWriteStream(::System::IO::Stream* EB30153A0677D6FC, ::Il2CppArray<::System::Byte>* E3FEC88589E9A39C)
		{
			return ((::System::Void(*)(::System::IO::Stream*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_SAFESTREAMACCESSOR_TRYWRITESTREAM_OFFSET))(EB30153A0677D6FC, E3FEC88589E9A39C);
		}
	};
}
