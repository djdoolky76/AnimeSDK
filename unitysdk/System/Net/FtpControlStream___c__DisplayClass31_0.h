#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class IAsyncResult; }
namespace System::Net { class FtpControlStream; }
namespace System::Net { class TlsStream; }

#define SYSTEM_NET_FTPCONTROLSTREAM___C__DISPLAYCLASS31_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14A33D10)
#define SYSTEM_NET_FTPCONTROLSTREAM___C__DISPLAYCLASS31_0__PIPELINECALLBACK_B__0_OFFSET UNITYSDK_OFFSET(0x14A34570)

namespace System::Net
{
	inline static constexpr unsigned int FtpControlStream___c__DisplayClass31_0_TypeDefinitionIndex = 50024;

	class FtpControlStream___c__DisplayClass31_0 : public ::System::Object
	{
	public:
		::System::Net::TlsStream* tlsStream; // 0x10
		::System::Net::FtpControlStream* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM___C__DISPLAYCLASS31_0__CTOR_OFFSET))(this);
		}

		::System::Void _PipelineCallback_b__0(::System::IAsyncResult* AA719D5D29776032)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM___C__DISPLAYCLASS31_0__PIPELINECALLBACK_B__0_OFFSET))(this, AA719D5D29776032);
		}
	};
}
