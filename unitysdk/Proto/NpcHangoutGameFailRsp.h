#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcHangoutGameFailReq; }
namespace System { class String; }

#define PROTO_NPCHANGOUTGAMEFAILRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x61E6730)
#define PROTO_NPCHANGOUTGAMEFAILRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x61E62D0)
#define PROTO_NPCHANGOUTGAMEFAILRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x61E65F0)
#define PROTO_NPCHANGOUTGAMEFAILRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x61E6BC0)
#define PROTO_NPCHANGOUTGAMEFAILRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61E6A40)
#define PROTO_NPCHANGOUTGAMEFAILRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x61E6410)
#define PROTO_NPCHANGOUTGAMEFAILRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x61E6B50)
#define PROTO_NPCHANGOUTGAMEFAILRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61E60C0)
#define PROTO_NPCHANGOUTGAMEFAILRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x61E6C50)
#define PROTO_NPCHANGOUTGAMEFAILRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x61E6810)
#define PROTO_NPCHANGOUTGAMEFAILRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x61E61E0)
#define PROTO_NPCHANGOUTGAMEFAILRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x61E6E10)
#define PROTO_NPCHANGOUTGAMEFAILRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x61E6820)
#define PROTO_NPCHANGOUTGAMEFAILRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x61E63A0)
#define PROTO_NPCHANGOUTGAMEFAILRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61E6AF0)
#define PROTO_NPCHANGOUTGAMEFAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x61E61F0)
#define PROTO_NPCHANGOUTGAMEFAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x61E6C90)
#define PROTO_NPCHANGOUTGAMEFAILRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61E6080)
#define PROTO_NPCHANGOUTGAMEFAILRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x61E6B40)
#define PROTO_NPCHANGOUTGAMEFAILRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x61E6EC0)
#define PROTO_NPCHANGOUTGAMEFAILRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61E6B90)
#define PROTO_NPCHANGOUTGAMEFAILRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x61E6B60)
#define PROTO_NPCHANGOUTGAMEFAILRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x61E6740)
#define PROTO_NPCHANGOUTGAMEFAILRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61E6A20)
#define PROTO_NPCHANGOUTGAMEFAILRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x61E6950)

namespace Proto
{
	inline static constexpr unsigned int NpcHangoutGameFailRsp_TypeDefinitionIndex = 25978;

	class NpcHangoutGameFailRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcHangoutGameFailRsp_TypeDefinitionIndex)->GetStaticField(0x11D30, 2);
		}
		::Proto::NpcHangoutGameFailReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcHangoutGameFailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameFailRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcHangoutGameFailRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameFailRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::NpcHangoutGameFailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameFailRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcHangoutGameFailReq* get_Req()
		{
			return ((::Proto::NpcHangoutGameFailReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcHangoutGameFailRsp* CreateInstance()
		{
			return ((::Proto::NpcHangoutGameFailRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Req(::Proto::NpcHangoutGameFailReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameFailReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcHangoutGameFailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcHangoutGameFailRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcHangoutGameFailRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcHangoutGameFailRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::NpcHangoutGameFailRsp* Clone()
		{
			return ((::Proto::NpcHangoutGameFailRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::NpcHangoutGameFailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameFailRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
