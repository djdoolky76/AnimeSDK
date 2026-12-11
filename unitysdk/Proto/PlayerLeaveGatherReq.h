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

#define PROTO_PLAYERLEAVEGATHERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82255F0)
#define PROTO_PLAYERLEAVEGATHERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8225850)
#define PROTO_PLAYERLEAVEGATHERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x8225250)
#define PROTO_PLAYERLEAVEGATHERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x8225630)
#define PROTO_PLAYERLEAVEGATHERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8225750)
#define PROTO_PLAYERLEAVEGATHERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82251C0)
#define PROTO_PLAYERLEAVEGATHERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x8225AA0)
#define PROTO_PLAYERLEAVEGATHERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82252E0)
#define PROTO_PLAYERLEAVEGATHERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8225860)
#define PROTO_PLAYERLEAVEGATHERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8225A50)
#define PROTO_PLAYERLEAVEGATHERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8225920)
#define PROTO_PLAYERLEAVEGATHERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8225400)
#define PROTO_PLAYERLEAVEGATHERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8225800)
#define PROTO_PLAYERLEAVEGATHERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82258A0)
#define PROTO_PLAYERLEAVEGATHERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82254F0)
#define PROTO_PLAYERLEAVEGATHERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8225A60)
#define PROTO_PLAYERLEAVEGATHERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82258F0)
#define PROTO_PLAYERLEAVEGATHERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x8225600)
#define PROTO_PLAYERLEAVEGATHERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x8225520)
#define PROTO_PLAYERLEAVEGATHERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8225730)
#define PROTO_PLAYERLEAVEGATHERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x8225500)

namespace Proto
{
	inline static constexpr unsigned int PlayerLeaveGatherReq_TypeDefinitionIndex = 28360;

	class PlayerLeaveGatherReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerLeaveGatherReq_TypeDefinitionIndex)->GetStaticField(0x1F9E8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlayerLeaveGatherReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLeaveGatherReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerLeaveGatherReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLeaveGatherReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::PlayerLeaveGatherReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLeaveGatherReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerLeaveGatherReq* Clone()
		{
			return ((::Proto::PlayerLeaveGatherReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::PlayerLeaveGatherReq* CreateInstance()
		{
			return ((::Proto::PlayerLeaveGatherReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerLeaveGatherReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerLeaveGatherReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::PlayerLeaveGatherReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLeaveGatherReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerLeaveGatherReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerLeaveGatherReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
