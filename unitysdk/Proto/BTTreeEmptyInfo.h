#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_BTTREEEMPTYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62DC020)
#define PROTO_BTTREEEMPTYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62DC280)
#define PROTO_BTTREEEMPTYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x62DBF50)
#define PROTO_BTTREEEMPTYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x62DC070)
#define PROTO_BTTREEEMPTYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62DCB30)
#define PROTO_BTTREEEMPTYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62DBE90)
#define PROTO_BTTREEEMPTYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x62DC570)
#define PROTO_BTTREEEMPTYINFO_GET_BINDGUID_OFFSET UNITYSDK_OFFSET(0x62DBE60)
#define PROTO_BTTREEEMPTYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62DC9D0)
#define PROTO_BTTREEEMPTYINFO_GET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x62DBFE0)
#define PROTO_BTTREEEMPTYINFO_GET_ISMAINTREE_OFFSET UNITYSDK_OFFSET(0x62DC580)
#define PROTO_BTTREEEMPTYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62DCAF0)
#define PROTO_BTTREEEMPTYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62DC440)
#define PROTO_BTTREEEMPTYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62DC040)
#define PROTO_BTTREEEMPTYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62DC110)
#define PROTO_BTTREEEMPTYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62DC640)
#define PROTO_BTTREEEMPTYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62DC590)
#define PROTO_BTTREEEMPTYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62DC690)
#define PROTO_BTTREEEMPTYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62DC990)
#define PROTO_BTTREEEMPTYINFO_SET_BINDGUID_OFFSET UNITYSDK_OFFSET(0x62DC030)
#define PROTO_BTTREEEMPTYINFO_SET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x62DCBE0)
#define PROTO_BTTREEEMPTYINFO_SET_ISMAINTREE_OFFSET UNITYSDK_OFFSET(0x62DC630)
#define PROTO_BTTREEEMPTYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62DCBF0)
#define PROTO_BTTREEEMPTYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x62DBFF0)
#define PROTO_BTTREEEMPTYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x62DC8C0)
#define PROTO_BTTREEEMPTYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62DC230)
#define PROTO_BTTREEEMPTYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x62DBE70)

namespace Proto
{
	inline static constexpr unsigned int BTTreeEmptyInfo_TypeDefinitionIndex = 28805;

	class BTTreeEmptyInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BTTreeEmptyInfo_TypeDefinitionIndex)->GetStaticField(0x12AC0, 2);
		}
		::System::Boolean ismaintree_; // 0x20
		::System::Byte _padding0[0x7];
		::System::UInt64 bindGuid_; // 0x28
		::System::UInt64 instanceGuid_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BTTreeEmptyInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BTTreeEmptyInfo*))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO__CCTOR_OFFSET))();
		}

		::System::UInt64 get_BindGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_GET_BINDGUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BTTreeEmptyInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BTTreeEmptyInfo*))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_InstanceGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_GET_INSTANCEGUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_BindGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_SET_BINDGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::BTTreeEmptyInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BTTreeEmptyInfo*))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::BTTreeEmptyInfo* Clone()
		{
			return ((::Proto::BTTreeEmptyInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::BTTreeEmptyInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BTTreeEmptyInfo*))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_Ismaintree()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_GET_ISMAINTREE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Ismaintree(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_SET_ISMAINTREE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::BTTreeEmptyInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BTTreeEmptyInfo*&))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::BTTreeEmptyInfo* CreateInstance()
		{
			return ((::Proto::BTTreeEmptyInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::BTTreeEmptyInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BTTreeEmptyInfo*&))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_InstanceGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_SET_INSTANCEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREEEMPTYINFO_TOSTRING_OFFSET))(this);
		}
	};
}
