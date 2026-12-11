#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Net { class IPEndPoint; }

#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_IPENDPOINTCOMPARER_EQUALS_OFFSET UNITYSDK_OFFSET(0x82FB870)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_IPENDPOINTCOMPARER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82FB8D0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_IPENDPOINTCOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x82F86B0)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int NetManager_IPEndPointComparer_TypeDefinitionIndex = 45637;

	class NetManager_IPEndPointComparer : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_IPENDPOINTCOMPARER__CTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Net::IPEndPoint* EFF1A49B2A0B062F, ::System::Net::IPEndPoint* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::IPEndPoint*, ::System::Net::IPEndPoint*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_IPENDPOINTCOMPARER_EQUALS_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Int32 GetHashCode(::System::Net::IPEndPoint* E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Net::IPEndPoint*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_IPENDPOINTCOMPARER_GETHASHCODE_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
