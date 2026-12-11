#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_NET_TCPVALIDATIONHELPERS_VALIDATEPORTNUMBER_OFFSET UNITYSDK_OFFSET(0x14A9BB90)

namespace System::Net
{
	inline static constexpr unsigned int TcpValidationHelpers_TypeDefinitionIndex = 50360;

	class TcpValidationHelpers : public ::System::Object
	{
	public:
		static ::System::Boolean ValidatePortNumber(::System::Int32 A8E875D4327C2026)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_TCPVALIDATIONHELPERS_VALIDATEPORTNUMBER_OFFSET))(A8E875D4327C2026);
		}
	};
}
