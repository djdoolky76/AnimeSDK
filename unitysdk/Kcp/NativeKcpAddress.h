#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Kcp/AllHostAddress.h"
#include "unitysdk/System/ValueType.h"

namespace System::Net { class IPEndPoint; }

#define KCP_NATIVEKCPADDRESS_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0xB71B050)
#define KCP_NATIVEKCPADDRESS_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xB71AE90)

namespace Kcp
{
	inline static constexpr unsigned int NativeKcpAddress_TypeDefinitionIndex = 8558;

	struct alignas(4) NativeKcpAddress
	{
		::Kcp::AllHostAddress host; // 0x10
		::System::UInt16 port; // 0x28

		/*
		static ::System::Net::IPEndPoint* op_Implicit(::Kcp::NativeKcpAddress EB1C54802FD3D52D)
		{
			return ((::System::Net::IPEndPoint*(*)(::Kcp::NativeKcpAddress))((::PBYTE)hIl2Cpp + KCP_NATIVEKCPADDRESS_OP_IMPLICIT_OFFSET))(EB1C54802FD3D52D);
		}
		*/

		/*
		static ::Kcp::NativeKcpAddress op_Explicit(::System::Net::IPEndPoint* AABE2BB0F0155BBA)
		{
			return ((::Kcp::NativeKcpAddress(*)(::System::Net::IPEndPoint*))((::PBYTE)hIl2Cpp + KCP_NATIVEKCPADDRESS_OP_EXPLICIT_OFFSET))(AABE2BB0F0155BBA);
		}
		*/
	};
}
