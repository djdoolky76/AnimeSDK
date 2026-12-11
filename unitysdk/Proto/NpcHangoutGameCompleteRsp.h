#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcHangoutGameCompleteReq; }
namespace Proto { class NpcHangoutGameResult; }
namespace System { class String; }

#define PROTO_NPCHANGOUTGAMECOMPLETERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x654FCF0)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x654FD80)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x654FFE0)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6550AC0)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6550FB0)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6550450)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x654FE80)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x654FE90)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x654FD40)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x65508E0)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP_GET_RESULT_OFFSET UNITYSDK_OFFSET(0x654FD20)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6550E80)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6550CD0)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65507B0)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6550280)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6550A70)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6550E90)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65505A0)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6550C90)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x654FD10)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP_SET_RESULT_OFFSET UNITYSDK_OFFSET(0x654FD00)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x654FD30)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x654FFB0)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x654FCC0)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x65501B0)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6550A50)
#define PROTO_NPCHANGOUTGAMECOMPLETERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x65508F0)

namespace Proto
{
	inline static constexpr unsigned int NpcHangoutGameCompleteRsp_TypeDefinitionIndex = 30195;

	class NpcHangoutGameCompleteRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcHangoutGameCompleteRsp_TypeDefinitionIndex)->GetStaticField(0x139C0, 2);
		}
		::Proto::NpcHangoutGameResult* result_; // 0x20
		::Proto::NpcHangoutGameCompleteReq* req_; // 0x28
		::System::Int32 retcode_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcHangoutGameCompleteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameCompleteRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Result(::Proto::NpcHangoutGameResult* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameResult*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_SET_RESULT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Req(::Proto::NpcHangoutGameCompleteReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameCompleteReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcHangoutGameResult* get_Result()
		{
			return ((::Proto::NpcHangoutGameResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_GET_RESULT_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcHangoutGameCompleteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcHangoutGameCompleteRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::NpcHangoutGameCompleteRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameCompleteRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcHangoutGameCompleteReq* get_Req()
		{
			return ((::Proto::NpcHangoutGameCompleteReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_GET_REQ_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcHangoutGameCompleteRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcHangoutGameCompleteRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::NpcHangoutGameCompleteRsp* Clone()
		{
			return ((::Proto::NpcHangoutGameCompleteRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcHangoutGameCompleteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameCompleteRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcHangoutGameCompleteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameCompleteRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcHangoutGameCompleteRsp* CreateInstance()
		{
			return ((::Proto::NpcHangoutGameCompleteRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETERSP_CREATEINSTANCE_OFFSET))();
		}
	};
}
