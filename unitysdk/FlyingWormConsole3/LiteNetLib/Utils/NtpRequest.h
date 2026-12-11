#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace FlyingWormConsole3::LiteNetLib { class NetSocket; }
namespace System::Net { class IPEndPoint; }

#define FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NTPREQUEST_GET_NEEDTOKILL_OFFSET UNITYSDK_OFFSET(0x83C14F0)
#define FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NTPREQUEST_SEND_OFFSET UNITYSDK_OFFSET(0x83C1410)
#define FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NTPREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0x83C1400)

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int NtpRequest_TypeDefinitionIndex = 46027;

	class NtpRequest : public ::System::Object
	{
	public:
		// static const ::System::Int32 ResendTimer = 0x3E8; // 0x0
		// static const ::System::Int32 KillTimer = 0x2710; // 0x0
		// static const ::System::Int32 DefaultPort = 0x7B; // 0x0
		::System::Net::IPEndPoint* _ntpEndPoint; // 0x10
		::System::Int32 _killTime; // 0x18
		::System::Int32 _resendTime; // 0x1C

		::System::Void _ctor(::System::Net::IPEndPoint* AABE2BB0F0155BBA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IPEndPoint*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NTPREQUEST__CTOR_OFFSET))(this, AABE2BB0F0155BBA);
		}

		::System::Boolean Send(::FlyingWormConsole3::LiteNetLib::NetSocket* F08C350449F3D966, ::System::Int32 E593720934ACDA9A)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetSocket*, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NTPREQUEST_SEND_OFFSET))(this, F08C350449F3D966, E593720934ACDA9A);
		}

		::System::Boolean get_NeedToKill()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NTPREQUEST_GET_NEEDTOKILL_OFFSET))(this);
		}
	};
}
