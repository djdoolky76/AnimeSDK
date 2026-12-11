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
namespace System { class String; }

#define PROTO_NPCWATERINGPLANTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F14500)
#define PROTO_NPCWATERINGPLANTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F14E70)
#define PROTO_NPCWATERINGPLANTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F14D60)
#define PROTO_NPCWATERINGPLANTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7F14110)
#define PROTO_NPCWATERINGPLANTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F147A0)
#define PROTO_NPCWATERINGPLANTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F14C50)
#define PROTO_NPCWATERINGPLANTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F14790)
#define PROTO_NPCWATERINGPLANTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F150E0)
#define PROTO_NPCWATERINGPLANTREQ_GET_ENTITYGUIDLIST_OFFSET UNITYSDK_OFFSET(0x7F14E40)
#define PROTO_NPCWATERINGPLANTREQ_GET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x7F15200)
#define PROTO_NPCWATERINGPLANTREQ_GET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x7F14E50)
#define PROTO_NPCWATERINGPLANTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F15220)
#define PROTO_NPCWATERINGPLANTREQ_GET_SCARECROWENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7F15210)
#define PROTO_NPCWATERINGPLANTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F14BF0)
#define PROTO_NPCWATERINGPLANTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F143A0)
#define PROTO_NPCWATERINGPLANTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F14180)
#define PROTO_NPCWATERINGPLANTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F14740)
#define PROTO_NPCWATERINGPLANTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F14510)
#define PROTO_NPCWATERINGPLANTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F14910)
#define PROTO_NPCWATERINGPLANTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F15260)
#define PROTO_NPCWATERINGPLANTREQ_SET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x7F14E60)
#define PROTO_NPCWATERINGPLANTREQ_SET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x7F14E30)
#define PROTO_NPCWATERINGPLANTREQ_SET_SCARECROWENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7F14700)
#define PROTO_NPCWATERINGPLANTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F14710)
#define PROTO_NPCWATERINGPLANTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F144D0)
#define PROTO_NPCWATERINGPLANTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F14620)
#define PROTO_NPCWATERINGPLANTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F148A0)
#define PROTO_NPCWATERINGPLANTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7F14300)

namespace Proto
{
	inline static constexpr unsigned int NpcWateringPlantReq_TypeDefinitionIndex = 39717;

	class NpcWateringPlantReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_entityGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(NpcWateringPlantReq_TypeDefinitionIndex)->GetStaticField(0x13E10, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcWateringPlantReq_TypeDefinitionIndex)->GetStaticField(0x13E18, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* entityGuidList_; // 0x20
		::System::UInt64 scarecrowEntityGuid_; // 0x28
		::System::UInt64 npcGuid_; // 0x30
		::System::UInt32 npcConfigId_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcWateringPlantReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWateringPlantReq*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ__CTOR_1_OFFSET))(this);
		}

		::Proto::NpcWateringPlantReq* Clone()
		{
			return ((::Proto::NpcWateringPlantReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ScarecrowEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_SET_SCARECROWENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcWateringPlantReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcWateringPlantReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::NpcWateringPlantReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcWateringPlantReq*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcWateringPlantReq* CreateInstance()
		{
			return ((::Proto::NpcWateringPlantReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::NpcWateringPlantReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWateringPlantReq*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcWateringPlantReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWateringPlantReq*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_SET_NPCGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_EntityGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_GET_ENTITYGUIDLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_NpcGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_GET_NPCGUID_OFFSET))(this);
		}

		::System::Void set_NpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_SET_NPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_NpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_GET_NPCCONFIGID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcWateringPlantReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWateringPlantReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_ScarecrowEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_GET_SCARECROWENTITYGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGPLANTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
