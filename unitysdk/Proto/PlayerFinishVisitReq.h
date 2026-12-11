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

#define PROTO_PLAYERFINISHVISITREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6668D30)
#define PROTO_PLAYERFINISHVISITREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6668890)
#define PROTO_PLAYERFINISHVISITREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6668A70)
#define PROTO_PLAYERFINISHVISITREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6668530)
#define PROTO_PLAYERFINISHVISITREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6668B50)
#define PROTO_PLAYERFINISHVISITREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6668C50)
#define PROTO_PLAYERFINISHVISITREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x66687B0)
#define PROTO_PLAYERFINISHVISITREQ_GET_CURWORLDID_OFFSET UNITYSDK_OFFSET(0x66687C0)
#define PROTO_PLAYERFINISHVISITREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6668400)
#define PROTO_PLAYERFINISHVISITREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66687D0)
#define PROTO_PLAYERFINISHVISITREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6668E10)
#define PROTO_PLAYERFINISHVISITREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6668870)
#define PROTO_PLAYERFINISHVISITREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6668650)
#define PROTO_PLAYERFINISHVISITREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6668B00)
#define PROTO_PLAYERFINISHVISITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6668810)
#define PROTO_PLAYERFINISHVISITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6668960)
#define PROTO_PLAYERFINISHVISITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66683C0)
#define PROTO_PLAYERFINISHVISITREQ_SET_CURWORLDID_OFFSET UNITYSDK_OFFSET(0x6668520)
#define PROTO_PLAYERFINISHVISITREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6668C20)
#define PROTO_PLAYERFINISHVISITREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6668D00)
#define PROTO_PLAYERFINISHVISITREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6668D40)
#define PROTO_PLAYERFINISHVISITREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6668760)
#define PROTO_PLAYERFINISHVISITREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6668C00)

namespace Proto
{
	inline static constexpr unsigned int PlayerFinishVisitReq_TypeDefinitionIndex = 30899;

	class PlayerFinishVisitReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerFinishVisitReq_TypeDefinitionIndex)->GetStaticField(0x161C8, 2);
		}
		::System::UInt64 curWorldId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerFinishVisitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerFinishVisitReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_CurWorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITREQ_SET_CURWORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerFinishVisitReq* Clone()
		{
			return ((::Proto::PlayerFinishVisitReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerFinishVisitReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerFinishVisitReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_CurWorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITREQ_GET_CURWORLDID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::PlayerFinishVisitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerFinishVisitReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerFinishVisitReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerFinishVisitReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::PlayerFinishVisitReq* CreateInstance()
		{
			return ((::Proto::PlayerFinishVisitReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerFinishVisitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerFinishVisitReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PlayerFinishVisitReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerFinishVisitReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFINISHVISITREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
