#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SetGuideBoardTextReq; }
namespace System { class String; }

#define PROTO_SETGUIDEBOARDTEXTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68D0D90)
#define PROTO_SETGUIDEBOARDTEXTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68D1280)
#define PROTO_SETGUIDEBOARDTEXTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x68D0DF0)
#define PROTO_SETGUIDEBOARDTEXTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x68D0AC0)
#define PROTO_SETGUIDEBOARDTEXTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68D13D0)
#define PROTO_SETGUIDEBOARDTEXTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68D1020)
#define PROTO_SETGUIDEBOARDTEXTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x68D1690)
#define PROTO_SETGUIDEBOARDTEXTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68D1560)
#define PROTO_SETGUIDEBOARDTEXTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68D1350)
#define PROTO_SETGUIDEBOARDTEXTRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x68D1680)
#define PROTO_SETGUIDEBOARDTEXTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x68D1270)
#define PROTO_SETGUIDEBOARDTEXTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68D1480)
#define PROTO_SETGUIDEBOARDTEXTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68D0990)
#define PROTO_SETGUIDEBOARDTEXTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68D0B50)
#define PROTO_SETGUIDEBOARDTEXTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68D0DA0)
#define PROTO_SETGUIDEBOARDTEXTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68D1190)
#define PROTO_SETGUIDEBOARDTEXTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68D0C10)
#define PROTO_SETGUIDEBOARDTEXTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68D1520)
#define PROTO_SETGUIDEBOARDTEXTRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x68D1390)
#define PROTO_SETGUIDEBOARDTEXTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x68D0950)
#define PROTO_SETGUIDEBOARDTEXTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68D0960)
#define PROTO_SETGUIDEBOARDTEXTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x68D13A0)
#define PROTO_SETGUIDEBOARDTEXTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x68D0F30)
#define PROTO_SETGUIDEBOARDTEXTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68D0BC0)
#define PROTO_SETGUIDEBOARDTEXTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x68D1000)

namespace Proto
{
	inline static constexpr unsigned int SetGuideBoardTextRsp_TypeDefinitionIndex = 32024;

	class SetGuideBoardTextRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetGuideBoardTextRsp_TypeDefinitionIndex)->GetStaticField(0x11AB0, 2);
		}
		::Proto::SetGuideBoardTextReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SetGuideBoardTextRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGuideBoardTextRsp*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SetGuideBoardTextRsp* Clone()
		{
			return ((::Proto::SetGuideBoardTextRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SetGuideBoardTextRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetGuideBoardTextRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::SetGuideBoardTextRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGuideBoardTextRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Req(::Proto::SetGuideBoardTextReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGuideBoardTextReq*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SetGuideBoardTextRsp* CreateInstance()
		{
			return ((::Proto::SetGuideBoardTextRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SetGuideBoardTextRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGuideBoardTextRsp*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::SetGuideBoardTextReq* get_Req()
		{
			return ((::Proto::SetGuideBoardTextReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP_GET_REQ_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SetGuideBoardTextRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetGuideBoardTextRsp*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SetGuideBoardTextRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGuideBoardTextRsp*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDTEXTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
