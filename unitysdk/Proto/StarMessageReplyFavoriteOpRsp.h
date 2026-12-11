#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StarMessageReplyFavoriteOpReq; }
namespace System { class String; }

#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7554E80)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7555890)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7554D20)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7555770)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7554F60)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7554B30)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7555880)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x75555A0)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x75556C0)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7555410)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7555250)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7555120)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7555060)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7555800)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7555010)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7555260)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7555420)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7555960)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7555870)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7555730)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7555700)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7555740)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7554E90)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7555340)
#define PROTO_STARMESSAGEREPLYFAVORITEOPRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7554E60)

namespace Proto
{
	inline static constexpr unsigned int StarMessageReplyFavoriteOpRsp_TypeDefinitionIndex = 38026;

	class StarMessageReplyFavoriteOpRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessageReplyFavoriteOpRsp_TypeDefinitionIndex)->GetStaticField(0x1E1A0, 2);
		}
		::Proto::StarMessageReplyFavoriteOpReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StarMessageReplyFavoriteOpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyFavoriteOpRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::StarMessageReplyFavoriteOpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyFavoriteOpRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::StarMessageReplyFavoriteOpRsp* CreateInstance()
		{
			return ((::Proto::StarMessageReplyFavoriteOpRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessageReplyFavoriteOpRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessageReplyFavoriteOpRsp*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::StarMessageReplyFavoriteOpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyFavoriteOpRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::StarMessageReplyFavoriteOpReq* get_Req()
		{
			return ((::Proto::StarMessageReplyFavoriteOpReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::StarMessageReplyFavoriteOpRsp* Clone()
		{
			return ((::Proto::StarMessageReplyFavoriteOpRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::StarMessageReplyFavoriteOpReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyFavoriteOpReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::StarMessageReplyFavoriteOpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessageReplyFavoriteOpRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::StarMessageReplyFavoriteOpRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyFavoriteOpRsp*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYFAVORITEOPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
