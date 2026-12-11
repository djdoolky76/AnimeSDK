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

#define PROTO_BESTIERITUALCANCELREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x804A300)
#define PROTO_BESTIERITUALCANCELREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x804A190)
#define PROTO_BESTIERITUALCANCELREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x804A530)
#define PROTO_BESTIERITUALCANCELREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x804AAC0)
#define PROTO_BESTIERITUALCANCELREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x804A3E0)
#define PROTO_BESTIERITUALCANCELREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x804ACA0)
#define PROTO_BESTIERITUALCANCELREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x804A180)
#define PROTO_BESTIERITUALCANCELREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x804A8E0)
#define PROTO_BESTIERITUALCANCELREQ_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x804A8D0)
#define PROTO_BESTIERITUALCANCELREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x804AA00)
#define PROTO_BESTIERITUALCANCELREQ_GET_REASON_OFFSET UNITYSDK_OFFSET(0x804A5E0)
#define PROTO_BESTIERITUALCANCELREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x804A7A0)
#define PROTO_BESTIERITUALCANCELREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x804A510)
#define PROTO_BESTIERITUALCANCELREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x804AB50)
#define PROTO_BESTIERITUALCANCELREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x804A490)
#define PROTO_BESTIERITUALCANCELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x804A0F0)
#define PROTO_BESTIERITUALCANCELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x804A5F0)
#define PROTO_BESTIERITUALCANCELREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x804AC60)
#define PROTO_BESTIERITUALCANCELREQ_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x804A5D0)
#define PROTO_BESTIERITUALCANCELREQ_SET_REASON_OFFSET UNITYSDK_OFFSET(0x804A170)
#define PROTO_BESTIERITUALCANCELREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x804A4E0)
#define PROTO_BESTIERITUALCANCELREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x804AA40)
#define PROTO_BESTIERITUALCANCELREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x804A310)
#define PROTO_BESTIERITUALCANCELREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x804AA70)
#define PROTO_BESTIERITUALCANCELREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x804A2E0)

namespace Proto
{
	inline static constexpr unsigned int BestieRitualCancelReq_TypeDefinitionIndex = 40476;

	class BestieRitualCancelReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BestieRitualCancelReq_TypeDefinitionIndex)->GetStaticField(0x195A0, 2);
		}
		::System::UInt32 reason_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 entityGuid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::BestieRitualCancelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualCancelReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Reason(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::BestieRitualCancelReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BestieRitualCancelReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::BestieRitualCancelReq* CreateInstance()
		{
			return ((::Proto::BestieRitualCancelReq*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::BestieRitualCancelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualCancelReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::BestieRitualCancelReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BestieRitualCancelReq*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_Reason()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ_GET_REASON_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ_GET_ENTITYGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BestieRitualCancelReq* Clone()
		{
			return ((::Proto::BestieRitualCancelReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BestieRitualCancelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualCancelReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::BestieRitualCancelReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualCancelReq*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
