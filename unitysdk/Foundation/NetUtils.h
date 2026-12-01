#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/NetworkInformation/NetworkInterfaceType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::IO { class MemoryStream; }
namespace System::Net { class IPAddress; }

#define FOUNDATION_NETUTILS_CRC32WITHSEED_1_OFFSET UNITYSDK_OFFSET(0x15085A30)
#define FOUNDATION_NETUTILS_CRC32WITHSEED_2_OFFSET UNITYSDK_OFFSET(0x15085AE0)
#define FOUNDATION_NETUTILS_CRC32WITHSEED_OFFSET UNITYSDK_OFFSET(0x15085820)
#define FOUNDATION_NETUTILS_CRC32_1_OFFSET UNITYSDK_OFFSET(0x15085340)
#define FOUNDATION_NETUTILS_CRC32_2_OFFSET UNITYSDK_OFFSET(0x15085550)
#define FOUNDATION_NETUTILS_CRC32_3_OFFSET UNITYSDK_OFFSET(0x150852F0)
#define FOUNDATION_NETUTILS_CRC32_OFFSET UNITYSDK_OFFSET(0x15085100)
#define FOUNDATION_NETUTILS_FINALURL_OFFSET UNITYSDK_OFFSET(0x15086590)
#define FOUNDATION_NETUTILS_GETBYTES_1_OFFSET UNITYSDK_OFFSET(0x15084450)
#define FOUNDATION_NETUTILS_GETBYTES_2_OFFSET UNITYSDK_OFFSET(0x150844D0)
#define FOUNDATION_NETUTILS_GETBYTES_3_OFFSET UNITYSDK_OFFSET(0x15084550)
#define FOUNDATION_NETUTILS_GETBYTES_4_OFFSET UNITYSDK_OFFSET(0x150845D0)
#define FOUNDATION_NETUTILS_GETBYTES_5_OFFSET UNITYSDK_OFFSET(0x150847E0)
#define FOUNDATION_NETUTILS_GETBYTES_OFFSET UNITYSDK_OFFSET(0x15084240)
#define FOUNDATION_NETUTILS_GETIPADDRESS_1_OFFSET UNITYSDK_OFFSET(0x15085D50)
#define FOUNDATION_NETUTILS_GETIPADDRESS_OFFSET UNITYSDK_OFFSET(0x15085D10)
#define FOUNDATION_NETUTILS_GETIPV6ADRESS_OFFSET UNITYSDK_OFFSET(0x15086300)
#define FOUNDATION_NETUTILS_GETIPV6_OFFSET UNITYSDK_OFFSET(0x15086220)
#define FOUNDATION_NETUTILS_GET_ISIPV6_OFFSET UNITYSDK_OFFSET(0x15085B70)
#define FOUNDATION_NETUTILS_HOSTTONETWORKORDER_1_OFFSET UNITYSDK_OFFSET(0x15083D30)
#define FOUNDATION_NETUTILS_HOSTTONETWORKORDER_2_OFFSET UNITYSDK_OFFSET(0x15083EF0)
#define FOUNDATION_NETUTILS_HOSTTONETWORKORDER_OFFSET UNITYSDK_OFFSET(0x15083B80)
#define FOUNDATION_NETUTILS_ISIPADRESS_OFFSET UNITYSDK_OFFSET(0x15086260)
#define FOUNDATION_NETUTILS_ISIPV6_OFFSET UNITYSDK_OFFSET(0x15085B90)
#define FOUNDATION_NETUTILS_NETWORKTOHOSTORDER_1_OFFSET UNITYSDK_OFFSET(0x15084140)
#define FOUNDATION_NETUTILS_NETWORKTOHOSTORDER_2_OFFSET UNITYSDK_OFFSET(0x150841B0)
#define FOUNDATION_NETUTILS_NETWORKTOHOSTORDER_OFFSET UNITYSDK_OFFSET(0x150840E0)
#define FOUNDATION_NETUTILS_SET_ISIPV6_OFFSET UNITYSDK_OFFSET(0x15085B80)
#define FOUNDATION_NETUTILS_SIZEOF_1_OFFSET UNITYSDK_OFFSET(0x15084A30)
#define FOUNDATION_NETUTILS_SIZEOF_2_OFFSET UNITYSDK_OFFSET(0x15084A70)
#define FOUNDATION_NETUTILS_SIZEOF_3_OFFSET UNITYSDK_OFFSET(0x15084AB0)
#define FOUNDATION_NETUTILS_SIZEOF_4_OFFSET UNITYSDK_OFFSET(0x15084AF0)
#define FOUNDATION_NETUTILS_SIZEOF_5_OFFSET UNITYSDK_OFFSET(0x15084B30)
#define FOUNDATION_NETUTILS_SIZEOF_6_OFFSET UNITYSDK_OFFSET(0x15084B70)
#define FOUNDATION_NETUTILS_SIZEOF_7_OFFSET UNITYSDK_OFFSET(0x15084D10)
#define FOUNDATION_NETUTILS_SIZEOF_OFFSET UNITYSDK_OFFSET(0x150849F0)
#define FOUNDATION_NETUTILS_WRITEBYTESREVERSE_OFFSET UNITYSDK_OFFSET(0x15084EB0)

namespace Foundation
{
	inline static constexpr unsigned int NetUtils_TypeDefinitionIndex = 7992;

	class NetUtils : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet__isIPv6_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NetUtils_TypeDefinitionIndex)->GetStaticField(0x37C0);
		}

		static ::System::UInt16 HostToNetworkOrder(::System::UInt16 num)
		{
			return ((::System::UInt16(*)(::System::UInt16))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_HOSTTONETWORKORDER_OFFSET))(num);
		}

		static ::System::UInt32 HostToNetworkOrder_1(::System::UInt32 num)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_HOSTTONETWORKORDER_1_OFFSET))(num);
		}

		static ::System::UInt64 HostToNetworkOrder_2(::System::UInt64 num)
		{
			return ((::System::UInt64(*)(::System::UInt64))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_HOSTTONETWORKORDER_2_OFFSET))(num);
		}

		static ::System::UInt16 NetworkToHostOrder(::System::UInt16 num)
		{
			return ((::System::UInt16(*)(::System::UInt16))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_NETWORKTOHOSTORDER_OFFSET))(num);
		}

		static ::System::UInt32 NetworkToHostOrder_1(::System::UInt32 num)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_NETWORKTOHOSTORDER_1_OFFSET))(num);
		}

		static ::System::UInt64 NetworkToHostOrder_2(::System::UInt64 num)
		{
			return ((::System::UInt64(*)(::System::UInt64))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_NETWORKTOHOSTORDER_2_OFFSET))(num);
		}

		static ::System::Int32 GetBytes(::System::Int16 value, ::Il2CppArray<::System::Byte>* buf, ::System::Int32 startIndex)
		{
			return ((::System::Int32(*)(::System::Int16, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_GETBYTES_OFFSET))(value, buf, startIndex);
		}

		static ::System::Int32 GetBytes_1(::System::UInt16 value, ::Il2CppArray<::System::Byte>* buf, ::System::Int32 startIndex)
		{
			return ((::System::Int32(*)(::System::UInt16, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_GETBYTES_1_OFFSET))(value, buf, startIndex);
		}

		static ::System::Int32 GetBytes_2(::System::Int32 value, ::Il2CppArray<::System::Byte>* buf, ::System::Int32 startIndex)
		{
			return ((::System::Int32(*)(::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_GETBYTES_2_OFFSET))(value, buf, startIndex);
		}

		static ::System::Int32 GetBytes_3(::System::UInt32 value, ::Il2CppArray<::System::Byte>* buf, ::System::Int32 startIndex)
		{
			return ((::System::Int32(*)(::System::UInt32, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_GETBYTES_3_OFFSET))(value, buf, startIndex);
		}

		static ::System::Int32 GetBytes_4(::System::Int64 value, ::Il2CppArray<::System::Byte>* buf, ::System::Int32 startIndex)
		{
			return ((::System::Int32(*)(::System::Int64, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_GETBYTES_4_OFFSET))(value, buf, startIndex);
		}

		static ::System::Int32 GetBytes_5(::System::UInt64 value, ::Il2CppArray<::System::Byte>* buf, ::System::Int32 startIndex)
		{
			return ((::System::Int32(*)(::System::UInt64, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_GETBYTES_5_OFFSET))(value, buf, startIndex);
		}

		static ::System::Int32 SizeOf(::System::Byte value)
		{
			return ((::System::Int32(*)(::System::Byte))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_SIZEOF_OFFSET))(value);
		}

		static ::System::Int32 SizeOf_1(::System::SByte value)
		{
			return ((::System::Int32(*)(::System::SByte))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_SIZEOF_1_OFFSET))(value);
		}

		static ::System::Int32 SizeOf_2(::System::Int16 value)
		{
			return ((::System::Int32(*)(::System::Int16))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_SIZEOF_2_OFFSET))(value);
		}

		static ::System::Int32 SizeOf_3(::System::UInt16 value)
		{
			return ((::System::Int32(*)(::System::UInt16))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_SIZEOF_3_OFFSET))(value);
		}

		static ::System::Int32 SizeOf_4(::System::Int32 value)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_SIZEOF_4_OFFSET))(value);
		}

		static ::System::Int32 SizeOf_5(::System::UInt32 value)
		{
			return ((::System::Int32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_SIZEOF_5_OFFSET))(value);
		}

		static ::System::Int32 SizeOf_6(::System::Int64 value)
		{
			return ((::System::Int32(*)(::System::Int64))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_SIZEOF_6_OFFSET))(value);
		}

		static ::System::Int32 SizeOf_7(::System::UInt64 value)
		{
			return ((::System::Int32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_SIZEOF_7_OFFSET))(value);
		}

		static ::System::Int32 WriteBytesReverse(::System::IO::MemoryStream* stream, ::Il2CppArray<::System::Byte>* bytes, ::System::UInt32 value)
		{
			return ((::System::Int32(*)(::System::IO::MemoryStream*, ::Il2CppArray<::System::Byte>*, ::System::UInt32))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_WRITEBYTESREVERSE_OFFSET))(stream, bytes, value);
		}

		static ::System::UInt32 CRC32(::System::IO::MemoryStream* stream)
		{
			return ((::System::UInt32(*)(::System::IO::MemoryStream*))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_CRC32_OFFSET))(stream);
		}

		static ::System::UInt32 CRC32_1(::System::IO::MemoryStream* stream, ::System::Int32 start, ::System::Int32 length)
		{
			return ((::System::UInt32(*)(::System::IO::MemoryStream*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_CRC32_1_OFFSET))(stream, start, length);
		}

		static ::System::UInt32 CRC32_2(::System::UInt32 seed, ::System::String* str)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_CRC32_2_OFFSET))(seed, str);
		}

		static ::System::UInt32 CRC32_3(::Il2CppArray<::System::Byte>* buf, ::System::Int32 start, ::System::Int32 buf_len)
		{
			return ((::System::UInt32(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_CRC32_3_OFFSET))(buf, start, buf_len);
		}

		static ::System::UInt32 CRC32WithSeed(::System::UInt32 seed, ::Il2CppArray<::System::Byte>* buf, ::System::Int32 start, ::System::Int32 buf_len)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_CRC32WITHSEED_OFFSET))(seed, buf, start, buf_len);
		}

		static ::System::UInt32 CRC32WithSeed_1(::System::UInt32 seed, ::System::IO::MemoryStream* stream)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::IO::MemoryStream*))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_CRC32WITHSEED_1_OFFSET))(seed, stream);
		}

		static ::System::UInt32 CRC32WithSeed_2(::System::UInt32 seed, ::System::IO::MemoryStream* stream, ::System::Int32 start, ::System::Int32 length)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::IO::MemoryStream*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_CRC32WITHSEED_2_OFFSET))(seed, stream, start, length);
		}

		static ::System::Boolean get_isIPv6()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_GET_ISIPV6_OFFSET))();
		}

		static ::System::Void set_isIPv6(::System::Boolean value)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_SET_ISIPV6_OFFSET))(value);
		}

		static ::System::Boolean IsIPV6()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_ISIPV6_OFFSET))();
		}

		static ::System::Net::IPAddress* GetIPAddress(::System::Net::IPAddress* ip)
		{
			return ((::System::Net::IPAddress*(*)(::System::Net::IPAddress*))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_GETIPADDRESS_OFFSET))(ip);
		}

		static ::System::String* GetIPAddress_1(::System::Net::NetworkInformation::NetworkInterfaceType type)
		{
			return ((::System::String*(*)(::System::Net::NetworkInformation::NetworkInterfaceType))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_GETIPADDRESS_1_OFFSET))(type);
		}

		static ::System::Boolean IsIPAdress(::System::String* str)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_ISIPADRESS_OFFSET))(str);
		}

		static ::System::String* GetIPV6Adress(::System::String* hostName)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_GETIPV6ADRESS_OFFSET))(hostName);
		}

		static ::System::String* FinalUrl(::System::String* url)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_FINALURL_OFFSET))(url);
		}

		static ::System::String* GetIpV6(::System::String* hostOrHostName)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + FOUNDATION_NETUTILS_GETIPV6_OFFSET))(hostOrHostName);
		}
	};
}
