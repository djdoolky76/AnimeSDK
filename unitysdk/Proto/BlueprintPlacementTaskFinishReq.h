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

#define PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FB12F0)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FB0E70)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FB1520)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6FB15B0)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FB18F0)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FB1410)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FB18E0)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_GET_BPCONFIGID_OFFSET UNITYSDK_OFFSET(0x6FB1720)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FB0F90)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FB12B0)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FB17B0)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FB0E50)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FB1300)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FB1730)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FB14C0)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FB1180)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FB0F50)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_SET_BPCONFIGID_OFFSET UNITYSDK_OFFSET(0x6FB0F40)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FB19A0)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FB1780)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FB10B0)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FB16D0)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6FB1290)

namespace Proto
{
	inline static constexpr unsigned int BlueprintPlacementTaskFinishReq_TypeDefinitionIndex = 35166;

	class BlueprintPlacementTaskFinishReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BlueprintPlacementTaskFinishReq_TypeDefinitionIndex)->GetStaticField(0x1BF20, 2);
		}
		::System::UInt64 bpConfigId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BlueprintPlacementTaskFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintPlacementTaskFinishReq*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::BlueprintPlacementTaskFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintPlacementTaskFinishReq*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_BpConfigId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_SET_BPCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::BlueprintPlacementTaskFinishReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintPlacementTaskFinishReq*&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::BlueprintPlacementTaskFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintPlacementTaskFinishReq*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::BlueprintPlacementTaskFinishReq* Clone()
		{
			return ((::Proto::BlueprintPlacementTaskFinishReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_BpConfigId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_GET_BPCONFIGID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BlueprintPlacementTaskFinishReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BlueprintPlacementTaskFinishReq*&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::BlueprintPlacementTaskFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BlueprintPlacementTaskFinishReq*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::BlueprintPlacementTaskFinishReq* CreateInstance()
		{
			return ((::Proto::BlueprintPlacementTaskFinishReq*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHREQ_TOSTRING_OFFSET))(this);
		}
	};
}
