#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcVisitData; }
namespace System { class String; }

#define PROTO_NPCVISITREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F3C270)
#define PROTO_NPCVISITREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F3BC70)
#define PROTO_NPCVISITREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F3BE80)
#define PROTO_NPCVISITREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6F3BAB0)
#define PROTO_NPCVISITREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F3C4D0)
#define PROTO_NPCVISITREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F3C280)
#define PROTO_NPCVISITREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F3C580)
#define PROTO_NPCVISITREQ_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6F3BFB0)
#define PROTO_NPCVISITREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F3BFC0)
#define PROTO_NPCVISITREQ_GET_ISREJECT_OFFSET UNITYSDK_OFFSET(0x6F3BE20)
#define PROTO_NPCVISITREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F3BDA0)
#define PROTO_NPCVISITREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F3C670)
#define PROTO_NPCVISITREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F3C440)
#define PROTO_NPCVISITREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F3BB40)
#define PROTO_NPCVISITREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F3BE30)
#define PROTO_NPCVISITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F3BCC0)
#define PROTO_NPCVISITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F3C0E0)
#define PROTO_NPCVISITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F3C200)
#define PROTO_NPCVISITREQ_SET_DATA_OFFSET UNITYSDK_OFFSET(0x6F3C590)
#define PROTO_NPCVISITREQ_SET_ISREJECT_OFFSET UNITYSDK_OFFSET(0x6F3BDE0)
#define PROTO_NPCVISITREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F3BDF0)
#define PROTO_NPCVISITREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F3C240)
#define PROTO_NPCVISITREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F3C5A0)
#define PROTO_NPCVISITREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F3BBB0)
#define PROTO_NPCVISITREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6F3BD80)

namespace Proto
{
	inline static constexpr unsigned int NpcVisitReq_TypeDefinitionIndex = 34978;

	class NpcVisitReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcVisitReq_TypeDefinitionIndex)->GetStaticField(0x13DD8, 2);
		}
		::Proto::NpcVisitData* data_; // 0x20
		::System::Boolean isReject_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcVisitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitReq*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ__CCTOR_OFFSET))();
		}

		::Proto::NpcVisitReq* Clone()
		{
			return ((::Proto::NpcVisitReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_IsReject(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ_SET_ISREJECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsReject()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ_GET_ISREJECT_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcVisitReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcVisitReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NpcVisitData* get_Data()
		{
			return ((::Proto::NpcVisitData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ_GET_DATA_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcVisitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitReq*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::NpcVisitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitReq*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcVisitReq* CreateInstance()
		{
			return ((::Proto::NpcVisitReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcVisitReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::NpcVisitReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcVisitReq*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Data(::Proto::NpcVisitData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitData*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
