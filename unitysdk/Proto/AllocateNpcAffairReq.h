#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AffairTriggerInfo; }
namespace System { class String; }

#define PROTO_ALLOCATENPCAFFAIRREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69B6B20)
#define PROTO_ALLOCATENPCAFFAIRREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69B6520)
#define PROTO_ALLOCATENPCAFFAIRREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x69B6CB0)
#define PROTO_ALLOCATENPCAFFAIRREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x69B6DE0)
#define PROTO_ALLOCATENPCAFFAIRREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69B6820)
#define PROTO_ALLOCATENPCAFFAIRREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69B6E80)
#define PROTO_ALLOCATENPCAFFAIRREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x69B7220)
#define PROTO_ALLOCATENPCAFFAIRREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69B65E0)
#define PROTO_ALLOCATENPCAFFAIRREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69B6C80)
#define PROTO_ALLOCATENPCAFFAIRREQ_GET_TRIGGERINFOLIST_OFFSET UNITYSDK_OFFSET(0x69B6C70)
#define PROTO_ALLOCATENPCAFFAIRREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69B7230)
#define PROTO_ALLOCATENPCAFFAIRREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69B67B0)
#define PROTO_ALLOCATENPCAFFAIRREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69B6E30)
#define PROTO_ALLOCATENPCAFFAIRREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69B6570)
#define PROTO_ALLOCATENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69B6960)
#define PROTO_ALLOCATENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69B6B30)
#define PROTO_ALLOCATENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69B65B0)
#define PROTO_ALLOCATENPCAFFAIRREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69B6930)
#define PROTO_ALLOCATENPCAFFAIRREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x69B7360)
#define PROTO_ALLOCATENPCAFFAIRREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x69B6B80)
#define PROTO_ALLOCATENPCAFFAIRREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69B6A20)
#define PROTO_ALLOCATENPCAFFAIRREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x69B6700)

namespace Proto
{
	inline static constexpr unsigned int AllocateNpcAffairReq_TypeDefinitionIndex = 32600;

	class AllocateNpcAffairReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllocateNpcAffairReq_TypeDefinitionIndex)->GetStaticField(0x132C8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::AffairTriggerInfo*>** StaticGet__repeated_triggerInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::AffairTriggerInfo*>**)Il2CppClass::FromTypeDefinitionIndex(AllocateNpcAffairReq_TypeDefinitionIndex)->GetStaticField(0x132D0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AffairTriggerInfo*>* triggerInfoList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AllocateNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllocateNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRREQ__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AllocateNpcAffairReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllocateNpcAffairReq*&))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::AllocateNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllocateNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::AllocateNpcAffairReq* CreateInstance()
		{
			return ((::Proto::AllocateNpcAffairReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AffairTriggerInfo*>* get_TriggerInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::AffairTriggerInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRREQ_GET_TRIGGERINFOLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::AllocateNpcAffairReq* Clone()
		{
			return ((::Proto::AllocateNpcAffairReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AllocateNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllocateNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::AllocateNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllocateNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::AllocateNpcAffairReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllocateNpcAffairReq*&))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLOCATENPCAFFAIRREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
