#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class UseCardItemReq; }
namespace System { class String; }

#define PROTO_USECARDITEMRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7280850)
#define PROTO_USECARDITEMRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7280A00)
#define PROTO_USECARDITEMRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x72806F0)
#define PROTO_USECARDITEMRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7280F80)
#define PROTO_USECARDITEMRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7280460)
#define PROTO_USECARDITEMRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7280510)
#define PROTO_USECARDITEMRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x72811A0)
#define PROTO_USECARDITEMRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7281080)
#define PROTO_USECARDITEMRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72808D0)
#define PROTO_USECARDITEMRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x72811B0)
#define PROTO_USECARDITEMRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7280830)
#define PROTO_USECARDITEMRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7280D80)
#define PROTO_USECARDITEMRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7280C80)
#define PROTO_USECARDITEMRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7280860)
#define PROTO_USECARDITEMRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7280410)
#define PROTO_USECARDITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7280920)
#define PROTO_USECARDITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7280B00)
#define PROTO_USECARDITEMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7281040)
#define PROTO_USECARDITEMRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7280840)
#define PROTO_USECARDITEMRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7280910)
#define PROTO_USECARDITEMRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7280AD0)
#define PROTO_USECARDITEMRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7281010)
#define PROTO_USECARDITEMRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7280EB0)
#define PROTO_USECARDITEMRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72803F0)
#define PROTO_USECARDITEMRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7280320)

namespace Proto
{
	inline static constexpr unsigned int UseCardItemRsp_TypeDefinitionIndex = 36801;

	class UseCardItemRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UseCardItemRsp_TypeDefinitionIndex)->GetStaticField(0x1D490, 2);
		}
		::Proto::UseCardItemReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::UseCardItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseCardItemRsp*))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::UseCardItemRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UseCardItemRsp*&))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::UseCardItemRsp* CreateInstance()
		{
			return ((::Proto::UseCardItemRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::UseCardItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseCardItemRsp*))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::UseCardItemReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseCardItemReq*))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::UseCardItemRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseCardItemRsp*&))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::UseCardItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseCardItemRsp*))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::UseCardItemRsp* Clone()
		{
			return ((::Proto::UseCardItemRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::UseCardItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UseCardItemRsp*))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::UseCardItemReq* get_Req()
		{
			return ((::Proto::UseCardItemReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMRSP_GET_REQ_OFFSET))(this);
		}
	};
}
