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

#define PROTO_COMMITMITAIDECORATIONORDERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6401BB0)
#define PROTO_COMMITMITAIDECORATIONORDERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6401CB0)
#define PROTO_COMMITMITAIDECORATIONORDERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6401BD0)
#define PROTO_COMMITMITAIDECORATIONORDERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6401880)
#define PROTO_COMMITMITAIDECORATIONORDERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6401D40)
#define PROTO_COMMITMITAIDECORATIONORDERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6401AE0)
#define PROTO_COMMITMITAIDECORATIONORDERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6401CA0)
#define PROTO_COMMITMITAIDECORATIONORDERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64021C0)
#define PROTO_COMMITMITAIDECORATIONORDERREQ_GET_ORDERCFGID_OFFSET UNITYSDK_OFFSET(0x6401BC0)
#define PROTO_COMMITMITAIDECORATIONORDERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6401C60)
#define PROTO_COMMITMITAIDECORATIONORDERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6402170)
#define PROTO_COMMITMITAIDECORATIONORDERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6402040)
#define PROTO_COMMITMITAIDECORATIONORDERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64019A0)
#define PROTO_COMMITMITAIDECORATIONORDERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6401DF0)
#define PROTO_COMMITMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6401820)
#define PROTO_COMMITMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6401F30)
#define PROTO_COMMITMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6402180)
#define PROTO_COMMITMITAIDECORATIONORDERREQ_SET_ORDERCFGID_OFFSET UNITYSDK_OFFSET(0x6401D30)
#define PROTO_COMMITMITAIDECORATIONORDERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64022E0)
#define PROTO_COMMITMITAIDECORATIONORDERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6401B80)
#define PROTO_COMMITMITAIDECORATIONORDERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6401E60)
#define PROTO_COMMITMITAIDECORATIONORDERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6401E40)
#define PROTO_COMMITMITAIDECORATIONORDERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6401AA0)

namespace Proto
{
	inline static constexpr unsigned int CommitMitaiDecorationOrderReq_TypeDefinitionIndex = 29538;

	class CommitMitaiDecorationOrderReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CommitMitaiDecorationOrderReq_TypeDefinitionIndex)->GetStaticField(0x133B0, 2);
		}
		::System::UInt32 orderCfgId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CommitMitaiDecorationOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CommitMitaiDecorationOrderReq*))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CommitMitaiDecorationOrderReq* Clone()
		{
			return ((::Proto::CommitMitaiDecorationOrderReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CommitMitaiDecorationOrderReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CommitMitaiDecorationOrderReq*&))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_OrderCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERREQ_GET_ORDERCFGID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CommitMitaiDecorationOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CommitMitaiDecorationOrderReq*))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERREQ_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CommitMitaiDecorationOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CommitMitaiDecorationOrderReq*))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_OrderCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERREQ_SET_ORDERCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CommitMitaiDecorationOrderReq* CreateInstance()
		{
			return ((::Proto::CommitMitaiDecorationOrderReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::CommitMitaiDecorationOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CommitMitaiDecorationOrderReq*))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CommitMitaiDecorationOrderReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CommitMitaiDecorationOrderReq*&))((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COMMITMITAIDECORATIONORDERREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
