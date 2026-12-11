#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/NetworkInformation/Win32_FIXED_INFO.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE_GETNETWORKPARAMS_OFFSET UNITYSDK_OFFSET(0x14A12A60)
#define SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE_GET_FIXEDINFO_OFFSET UNITYSDK_OFFSET(0x14A127B0)
#define SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE_MULTIBYTETOWIDECHAR_OFFSET UNITYSDK_OFFSET(0x14A12D50)
#define SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE__GET_FIXEDINFO_G__GETSTRINGFROMMULTIBYTE_5_0_OFFSET UNITYSDK_OFFSET(0x14A12B30)

namespace System::Net::NetworkInformation
{
	inline static constexpr unsigned int Win32NetworkInterface_TypeDefinitionIndex = 49902;

	class Win32NetworkInterface : public ::System::Object
	{
	public:
		static ::System::Net::NetworkInformation::Win32_FIXED_INFO* StaticGet_fixedInfo()
		{
			return (::System::Net::NetworkInformation::Win32_FIXED_INFO*)Il2CppClass::FromTypeDefinitionIndex(Win32NetworkInterface_TypeDefinitionIndex)->GetStaticField(0x270E0, 2);
		}
		static ::System::Boolean* StaticGet_initialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Win32NetworkInterface_TypeDefinitionIndex)->GetStaticField(0xA754, 1);
		}

		static ::System::Net::NetworkInformation::Win32_FIXED_INFO get_FixedInfo()
		{
			return ((::System::Net::NetworkInformation::Win32_FIXED_INFO(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE_GET_FIXEDINFO_OFFSET))();
		}

		static ::System::Int32 GetNetworkParams(::System::IntPtr B1A3E144B1059284, ::System::Int32& F0C4195D45FF4AC5)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE_GETNETWORKPARAMS_OFFSET))(B1A3E144B1059284, F0C4195D45FF4AC5);
		}

		static ::System::String* _get_FixedInfo_g__GetStringFromMultiByte_5_0(::PVOID E3FEC88589E9A39C)
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE__GET_FIXEDINFO_G__GETSTRINGFROMMULTIBYTE_5_0_OFFSET))(E3FEC88589E9A39C);
		}

		static ::System::Int32 MultiByteToWideChar(::System::UInt32 B232E768F09250C9, ::System::UInt32 A76A036667422A9C, ::PVOID ADA66D8B6A46B2B8, ::System::Int32 AB29CA49196BAFC7, ::PVOID B926F9EE1588B50C, ::System::Int32 EBADC2B26A15D7FD)
		{
			return ((::System::Int32(*)(::System::UInt32, ::System::UInt32, ::PVOID, ::System::Int32, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACE_MULTIBYTETOWIDECHAR_OFFSET))(B232E768F09250C9, A76A036667422A9C, ADA66D8B6A46B2B8, AB29CA49196BAFC7, B926F9EE1588B50C, EBADC2B26A15D7FD);
		}
	};
}
