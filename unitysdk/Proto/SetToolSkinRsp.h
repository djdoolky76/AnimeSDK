#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SetToolSkinReq; }
namespace System { class String; }

#define PROTO_SETTOOLSKINRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7520690)
#define PROTO_SETTOOLSKINRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x751FBA0)
#define PROTO_SETTOOLSKINRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7520100)
#define PROTO_SETTOOLSKINRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7520310)
#define PROTO_SETTOOLSKINRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x751FC70)
#define PROTO_SETTOOLSKINRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x751FF20)
#define PROTO_SETTOOLSKINRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7520830)
#define PROTO_SETTOOLSKINRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x75204E0)
#define PROTO_SETTOOLSKINRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7520880)
#define PROTO_SETTOOLSKINRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7520600)
#define PROTO_SETTOOLSKINRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x751FD90)
#define PROTO_SETTOOLSKINRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x75208C0)
#define PROTO_SETTOOLSKINRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x75206A0)
#define PROTO_SETTOOLSKINRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x75203A0)
#define PROTO_SETTOOLSKINRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x751FD20)
#define PROTO_SETTOOLSKINRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7520750)
#define PROTO_SETTOOLSKINRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x751FDA0)
#define PROTO_SETTOOLSKINRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7520840)
#define PROTO_SETTOOLSKINRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7520610)
#define PROTO_SETTOOLSKINRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7520650)
#define PROTO_SETTOOLSKINRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7520620)
#define PROTO_SETTOOLSKINRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7520660)
#define PROTO_SETTOOLSKINRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7520240)
#define PROTO_SETTOOLSKINRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x751FD70)
#define PROTO_SETTOOLSKINRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7520410)

namespace Proto
{
	inline static constexpr unsigned int SetToolSkinRsp_TypeDefinitionIndex = 37934;

	class SetToolSkinRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetToolSkinRsp_TypeDefinitionIndex)->GetStaticField(0x1E9D8, 2);
		}
		::Proto::SetToolSkinReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SetToolSkinRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetToolSkinRsp*))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::SetToolSkinRsp* CreateInstance()
		{
			return ((::Proto::SetToolSkinRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SetToolSkinRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetToolSkinRsp*))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SetToolSkinRsp* Clone()
		{
			return ((::Proto::SetToolSkinRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SetToolSkinReq* get_Req()
		{
			return ((::Proto::SetToolSkinReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::SetToolSkinReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetToolSkinReq*))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SetToolSkinRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetToolSkinRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::SetToolSkinRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetToolSkinRsp*))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SetToolSkinRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetToolSkinRsp*))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SetToolSkinRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetToolSkinRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
