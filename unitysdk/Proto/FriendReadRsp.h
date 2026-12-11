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

#define PROTO_FRIENDREADRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A62BF0)
#define PROTO_FRIENDREADRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A62770)
#define PROTO_FRIENDREADRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A62C40)
#define PROTO_FRIENDREADRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6A62E60)
#define PROTO_FRIENDREADRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A62A70)
#define PROTO_FRIENDREADRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A626D0)
#define PROTO_FRIENDREADRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A63010)
#define PROTO_FRIENDREADRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A62950)
#define PROTO_FRIENDREADRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A62FC0)
#define PROTO_FRIENDREADRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A62D00)
#define PROTO_FRIENDREADRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A630F0)
#define PROTO_FRIENDREADRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A627F0)
#define PROTO_FRIENDREADRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A625D0)
#define PROTO_FRIENDREADRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A62B20)
#define PROTO_FRIENDREADRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A62B90)
#define PROTO_FRIENDREADRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A62D10)
#define PROTO_FRIENDREADRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A62C00)
#define PROTO_FRIENDREADRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A63000)
#define PROTO_FRIENDREADRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A62920)
#define PROTO_FRIENDREADRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A62CD0)
#define PROTO_FRIENDREADRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A63020)
#define PROTO_FRIENDREADRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A62F80)
#define PROTO_FRIENDREADRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6A62B70)

namespace Proto
{
	inline static constexpr unsigned int FriendReadRsp_TypeDefinitionIndex = 33039;

	class FriendReadRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendReadRsp_TypeDefinitionIndex)->GetStaticField(0x18C70, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREADRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::FriendReadRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendReadRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::FriendReadRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendReadRsp*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREADRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::FriendReadRsp* CreateInstance()
		{
			return ((::Proto::FriendReadRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREADRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendReadRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendReadRsp*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::FriendReadRsp* Clone()
		{
			return ((::Proto::FriendReadRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREADRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::FriendReadRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendReadRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::FriendReadRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendReadRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::FriendReadRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendReadRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDREADRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
