#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Sockets/AddressFamily.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/Span_1.h"

namespace System { class String; }

#define SYSTEM_NET_IPADDRESS_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14653820)
#define SYSTEM_NET_IPADDRESS_EQUALS_OFFSET UNITYSDK_OFFSET(0x14653810)
#define SYSTEM_NET_IPADDRESS_GETADDRESSBYTES_OFFSET UNITYSDK_OFFSET(0x14653200)
#define SYSTEM_NET_IPADDRESS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14652EC0)
#define SYSTEM_NET_IPADDRESS_GET_ADDRESSFAMILY_OFFSET UNITYSDK_OFFSET(0x1460E510)
#define SYSTEM_NET_IPADDRESS_GET_ISIPV4MAPPEDTOIPV6_OFFSET UNITYSDK_OFFSET(0x14654950)
#define SYSTEM_NET_IPADDRESS_GET_ISIPV4_OFFSET UNITYSDK_OFFSET(0x14653A10)
#define SYSTEM_NET_IPADDRESS_GET_ISIPV6LINKLOCAL_OFFSET UNITYSDK_OFFSET(0x14653140)
#define SYSTEM_NET_IPADDRESS_GET_ISIPV6MULTICAST_OFFSET UNITYSDK_OFFSET(0x14653AC0)
#define SYSTEM_NET_IPADDRESS_GET_ISIPV6_OFFSET UNITYSDK_OFFSET(0x14653060)
#define SYSTEM_NET_IPADDRESS_GET_PRIVATEADDRESS_OFFSET UNITYSDK_OFFSET(0x14654100)
#define SYSTEM_NET_IPADDRESS_GET_PRIVATESCOPEID_OFFSET UNITYSDK_OFFSET(0x14652EB0)
#define SYSTEM_NET_IPADDRESS_GET_SCOPEID_OFFSET UNITYSDK_OFFSET(0x146549E0)
#define SYSTEM_NET_IPADDRESS_HOSTTONETWORKORDER_1_OFFSET UNITYSDK_OFFSET(0x146531F0)
#define SYSTEM_NET_IPADDRESS_HOSTTONETWORKORDER_2_OFFSET UNITYSDK_OFFSET(0x146530A0)
#define SYSTEM_NET_IPADDRESS_HOSTTONETWORKORDER_OFFSET UNITYSDK_OFFSET(0x14653130)
#define SYSTEM_NET_IPADDRESS_ISLOOPBACK_OFFSET UNITYSDK_OFFSET(0x146544F0)
#define SYSTEM_NET_IPADDRESS_MAPTOIPV4_OFFSET UNITYSDK_OFFSET(0x14654470)
#define SYSTEM_NET_IPADDRESS_MAPTOIPV6_OFFSET UNITYSDK_OFFSET(0x146545C0)
#define SYSTEM_NET_IPADDRESS_NETWORKTOHOSTORDER_1_OFFSET UNITYSDK_OFFSET(0x14653180)
#define SYSTEM_NET_IPADDRESS_NETWORKTOHOSTORDER_2_OFFSET UNITYSDK_OFFSET(0x14653D40)
#define SYSTEM_NET_IPADDRESS_NETWORKTOHOSTORDER_OFFSET UNITYSDK_OFFSET(0x14653070)
#define SYSTEM_NET_IPADDRESS_PARSE_OFFSET UNITYSDK_OFFSET(0x14648090)
#define SYSTEM_NET_IPADDRESS_SET_PRIVATEADDRESS_OFFSET UNITYSDK_OFFSET(0x14653110)
#define SYSTEM_NET_IPADDRESS_SET_PRIVATESCOPEID_OFFSET UNITYSDK_OFFSET(0x14653A20)
#define SYSTEM_NET_IPADDRESS_THROWADDRESSNULLEXCEPTION_OFFSET UNITYSDK_OFFSET(0x146531B0)
#define SYSTEM_NET_IPADDRESS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x146539D0)
#define SYSTEM_NET_IPADDRESS_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x14654110)
#define SYSTEM_NET_IPADDRESS_TRYWRITEBYTES_OFFSET UNITYSDK_OFFSET(0x14653B00)
#define SYSTEM_NET_IPADDRESS_WRITEIPV4BYTES_OFFSET UNITYSDK_OFFSET(0x14654A30)
#define SYSTEM_NET_IPADDRESS_WRITEIPV6BYTES_OFFSET UNITYSDK_OFFSET(0x14653E00)
#define SYSTEM_NET_IPADDRESS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14654680)
#define SYSTEM_NET_IPADDRESS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14653560)
#define SYSTEM_NET_IPADDRESS__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14653A40)
#define SYSTEM_NET_IPADDRESS__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14653D70)
#define SYSTEM_NET_IPADDRESS__CTOR_4_OFFSET UNITYSDK_OFFSET(0x14654160)
#define SYSTEM_NET_IPADDRESS__CTOR_5_OFFSET UNITYSDK_OFFSET(0x14654180)
#define SYSTEM_NET_IPADDRESS__CTOR_6_OFFSET UNITYSDK_OFFSET(0x146548D0)
#define SYSTEM_NET_IPADDRESS__CTOR_OFFSET UNITYSDK_OFFSET(0x146530B0)

namespace System::Net
{
	inline static constexpr unsigned int IPAddress_TypeDefinitionIndex = 49740;

	class IPAddress : public ::System::Object
	{
	public:
		static ::System::Net::IPAddress** StaticGet_Loopback()
		{
			return (::System::Net::IPAddress**)Il2CppClass::FromTypeDefinitionIndex(IPAddress_TypeDefinitionIndex)->GetStaticField(0x44B8, 2);
		}
		static ::System::Net::IPAddress** StaticGet_IPv6Loopback()
		{
			return (::System::Net::IPAddress**)Il2CppClass::FromTypeDefinitionIndex(IPAddress_TypeDefinitionIndex)->GetStaticField(0x44C0, 2);
		}
		static ::System::Net::IPAddress** StaticGet_Any()
		{
			return (::System::Net::IPAddress**)Il2CppClass::FromTypeDefinitionIndex(IPAddress_TypeDefinitionIndex)->GetStaticField(0x44C8, 2);
		}
		static ::System::Net::IPAddress** StaticGet_IPv6Any()
		{
			return (::System::Net::IPAddress**)Il2CppClass::FromTypeDefinitionIndex(IPAddress_TypeDefinitionIndex)->GetStaticField(0x44D0, 2);
		}
		static ::System::Net::IPAddress** StaticGet_None()
		{
			return (::System::Net::IPAddress**)Il2CppClass::FromTypeDefinitionIndex(IPAddress_TypeDefinitionIndex)->GetStaticField(0x44D8, 2);
		}
		static ::System::Net::IPAddress** StaticGet_Broadcast()
		{
			return (::System::Net::IPAddress**)Il2CppClass::FromTypeDefinitionIndex(IPAddress_TypeDefinitionIndex)->GetStaticField(0x44E0, 2);
		}
		static ::System::Net::IPAddress** StaticGet_IPv6None()
		{
			return (::System::Net::IPAddress**)Il2CppClass::FromTypeDefinitionIndex(IPAddress_TypeDefinitionIndex)->GetStaticField(0x44E8, 2);
		}
		// static const ::System::Int64 LoopbackMask = 0xFF; // 0x0
		// static const ::System::Int32 NumberOfLabels = 0x8; // 0x0
		::Il2CppArray<::System::UInt16>* _numbers; // 0x10
		::System::String* _toString; // 0x18
		::System::UInt32 _addressOrScopeId; // 0x20
		::System::Int32 _hashCode; // 0x24

		::System::Void _ctor(::System::Int64 FC8FCDC2B162C255)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS__CTOR_OFFSET))(this, FC8FCDC2B162C255);
		}

		::System::Void _ctor_1(::System::ReadOnlySpan_1<::System::Byte> EB1C54802FD3D52D)
		{
			return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS__CTOR_1_OFFSET))(this, EB1C54802FD3D52D);
		}

		::System::Void _ctor_2(::Il2CppArray<::System::Byte>* EB1C54802FD3D52D)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS__CTOR_2_OFFSET))(this, EB1C54802FD3D52D);
		}

		::System::Void _ctor_3(::PVOID A1D6E01218C18D44, ::System::Int32 BFA06611291E5FD1, ::System::UInt32 F64BE6E727F19218)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS__CTOR_3_OFFSET))(this, A1D6E01218C18D44, BFA06611291E5FD1, F64BE6E727F19218);
		}

		::System::Void _ctor_4(::Il2CppArray<::System::UInt16>* A1D6E01218C18D44, ::System::UInt32 F64BE6E727F19218)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::UInt16>*, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS__CTOR_4_OFFSET))(this, A1D6E01218C18D44, F64BE6E727F19218);
		}

		::System::Void _ctor_5(::System::ReadOnlySpan_1<::System::Byte> EB1C54802FD3D52D, ::System::Int64 F64BE6E727F19218)
		{
			return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Byte>, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS__CTOR_5_OFFSET))(this, EB1C54802FD3D52D, F64BE6E727F19218);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS__CCTOR_OFFSET))();
		}

		::System::Void _ctor_6(::Il2CppArray<::System::Byte>* EB1C54802FD3D52D, ::System::Int64 F64BE6E727F19218)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS__CTOR_6_OFFSET))(this, EB1C54802FD3D52D, F64BE6E727F19218);
		}

		::System::UInt32 get_PrivateScopeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_GET_PRIVATESCOPEID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_GETHASHCODE_OFFSET))(this);
		}

		static ::System::Int32 NetworkToHostOrder(::System::Int32 E3EF53FFED0DD466)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_NETWORKTOHOSTORDER_OFFSET))(E3EF53FFED0DD466);
		}

		static ::System::Int16 HostToNetworkOrder(::System::Int16 A7E857C37D346160)
		{
			return ((::System::Int16(*)(::System::Int16))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_HOSTTONETWORKORDER_OFFSET))(A7E857C37D346160);
		}

		::System::Boolean get_IsIPv6LinkLocal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_GET_ISIPV6LINKLOCAL_OFFSET))(this);
		}

		static ::System::Int16 NetworkToHostOrder_1(::System::Int16 E3EF53FFED0DD466)
		{
			return ((::System::Int16(*)(::System::Int16))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_NETWORKTOHOSTORDER_1_OFFSET))(E3EF53FFED0DD466);
		}

		static ::Il2CppArray<::System::Byte>* ThrowAddressNullException()
		{
			return ((::Il2CppArray<::System::Byte>*(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_THROWADDRESSNULLEXCEPTION_OFFSET))();
		}

		static ::System::Int64 HostToNetworkOrder_1(::System::Int64 A7E857C37D346160)
		{
			return ((::System::Int64(*)(::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_HOSTTONETWORKORDER_1_OFFSET))(A7E857C37D346160);
		}

		::Il2CppArray<::System::Byte>* GetAddressBytes()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_GETADDRESSBYTES_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* A3512A164021D906)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_EQUALS_OFFSET))(this, A3512A164021D906);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_TOSTRING_OFFSET))(this);
		}

		::System::Void set_PrivateScopeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_SET_PRIVATESCOPEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsIPv6Multicast()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_GET_ISIPV6MULTICAST_OFFSET))(this);
		}

		::System::Boolean get_IsIPv6()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_GET_ISIPV6_OFFSET))(this);
		}

		::System::Boolean TryWriteBytes(::System::Span_1<::System::Byte> A5EC181AC2EC5E6E, ::System::Int32& B9957306B2166489)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Span_1<::System::Byte>, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_TRYWRITEBYTES_OFFSET))(this, A5EC181AC2EC5E6E, B9957306B2166489);
		}

		static ::System::Int64 NetworkToHostOrder_2(::System::Int64 E3EF53FFED0DD466)
		{
			return ((::System::Int64(*)(::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_NETWORKTOHOSTORDER_2_OFFSET))(E3EF53FFED0DD466);
		}

		::System::Net::Sockets::AddressFamily get_AddressFamily()
		{
			return ((::System::Net::Sockets::AddressFamily(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_GET_ADDRESSFAMILY_OFFSET))(this);
		}

		::System::Void WriteIPv6Bytes(::System::Span_1<::System::Byte> A5EC181AC2EC5E6E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Span_1<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_WRITEIPV6BYTES_OFFSET))(this, A5EC181AC2EC5E6E);
		}

		static ::System::Int32 HostToNetworkOrder_2(::System::Int32 A7E857C37D346160)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_HOSTTONETWORKORDER_2_OFFSET))(A7E857C37D346160);
		}

		::System::UInt32 get_PrivateAddress()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_GET_PRIVATEADDRESS_OFFSET))(this);
		}

		::System::Boolean get_IsIPv4()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_GET_ISIPV4_OFFSET))(this);
		}

		static ::System::Boolean TryParse(::System::String* EE12019FD8A238C3, ::System::Net::IPAddress*& EB1C54802FD3D52D)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Net::IPAddress*&))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_TRYPARSE_OFFSET))(EE12019FD8A238C3, EB1C54802FD3D52D);
		}

		::System::Net::IPAddress* MapToIPv4()
		{
			return ((::System::Net::IPAddress*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_MAPTOIPV4_OFFSET))(this);
		}

		static ::System::Net::IPAddress* Parse(::System::String* EE12019FD8A238C3)
		{
			return ((::System::Net::IPAddress*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_PARSE_OFFSET))(EE12019FD8A238C3);
		}

		static ::System::Boolean IsLoopback(::System::Net::IPAddress* EB1C54802FD3D52D)
		{
			return ((::System::Boolean(*)(::System::Net::IPAddress*))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_ISLOOPBACK_OFFSET))(EB1C54802FD3D52D);
		}

		::System::Net::IPAddress* MapToIPv6()
		{
			return ((::System::Net::IPAddress*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_MAPTOIPV6_OFFSET))(this);
		}

		::System::Void set_PrivateAddress(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_SET_PRIVATEADDRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsIPv4MappedToIPv6()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_GET_ISIPV4MAPPEDTOIPV6_OFFSET))(this);
		}

		::System::Int64 get_ScopeId()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_GET_SCOPEID_OFFSET))(this);
		}

		::System::Void WriteIPv4Bytes(::System::Span_1<::System::Byte> A5EC181AC2EC5E6E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Span_1<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_WRITEIPV4BYTES_OFFSET))(this, A5EC181AC2EC5E6E);
		}

		::System::Boolean Equals_1(::System::Object* F9194541122AEB34, ::System::Boolean F846810250DB4943)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_EQUALS_1_OFFSET))(this, F9194541122AEB34, F846810250DB4943);
		}
	};
}
