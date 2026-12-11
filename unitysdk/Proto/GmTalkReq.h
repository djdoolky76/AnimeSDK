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

#define PROTO_GMTALKREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81DFBC0)
#define PROTO_GMTALKREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81E00E0)
#define PROTO_GMTALKREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x81DF730)
#define PROTO_GMTALKREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x81E01A0)
#define PROTO_GMTALKREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81DFFD0)
#define PROTO_GMTALKREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81DF7C0)
#define PROTO_GMTALKREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x81E00C0)
#define PROTO_GMTALKREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81DFBD0)
#define PROTO_GMTALKREQ_GET_MSG_OFFSET UNITYSDK_OFFSET(0x81E00D0)
#define PROTO_GMTALKREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81E0080)
#define PROTO_GMTALKREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81DF9F0)
#define PROTO_GMTALKREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81DF970)
#define PROTO_GMTALKREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81DFEC0)
#define PROTO_GMTALKREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81DFCF0)
#define PROTO_GMTALKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81DFD40)
#define PROTO_GMTALKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81DF870)
#define PROTO_GMTALKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81E0160)
#define PROTO_GMTALKREQ_SET_MSG_OFFSET UNITYSDK_OFFSET(0x81DF9A0)
#define PROTO_GMTALKREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81DFB20)
#define PROTO_GMTALKREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x81E0130)
#define PROTO_GMTALKREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x81DFDF0)
#define PROTO_GMTALKREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81DFBA0)
#define PROTO_GMTALKREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x81DFB50)

namespace Proto
{
	inline static constexpr unsigned int GmTalkReq_TypeDefinitionIndex = 28182;

	class GmTalkReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GmTalkReq_TypeDefinitionIndex)->GetStaticField(0x17518, 2);
		}
		::System::String* msg_; // 0x20

		::System::Void _ctor(::Proto::GmTalkReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GmTalkReq*))((::PBYTE)hIl2Cpp + PROTO_GMTALKREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GMTALKREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMTALKREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GMTALKREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::GmTalkReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GmTalkReq*))((::PBYTE)hIl2Cpp + PROTO_GMTALKREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GMTALKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::GmTalkReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GmTalkReq*))((::PBYTE)hIl2Cpp + PROTO_GMTALKREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GMTALKREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMTALKREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GMTALKREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GMTALKREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::GmTalkReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GmTalkReq*&))((::PBYTE)hIl2Cpp + PROTO_GMTALKREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GMTALKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::GmTalkReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GmTalkReq*&))((::PBYTE)hIl2Cpp + PROTO_GMTALKREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::GmTalkReq* CreateInstance()
		{
			return ((::Proto::GmTalkReq*(*)())((::PBYTE)hIl2Cpp + PROTO_GMTALKREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GMTALKREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_Msg(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GMTALKREQ_SET_MSG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::GmTalkReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GmTalkReq*))((::PBYTE)hIl2Cpp + PROTO_GMTALKREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_Msg()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMTALKREQ_GET_MSG_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMTALKREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GMTALKREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMTALKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::GmTalkReq* Clone()
		{
			return ((::Proto::GmTalkReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMTALKREQ_CLONE_OFFSET))(this);
		}
	};
}
