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

#define PROTO_HARVESTPLANTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63ABC40)
#define PROTO_HARVESTPLANTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63ABFC0)
#define PROTO_HARVESTPLANTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x63ABDA0)
#define PROTO_HARVESTPLANTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x63AC680)
#define PROTO_HARVESTPLANTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63AB8A0)
#define PROTO_HARVESTPLANTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63ABB50)
#define PROTO_HARVESTPLANTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x63AC7F0)
#define PROTO_HARVESTPLANTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63ABC80)
#define PROTO_HARVESTPLANTREQ_GET_ISFROMNPC_OFFSET UNITYSDK_OFFSET(0x63ABFB0)
#define PROTO_HARVESTPLANTREQ_GET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x63AC360)
#define PROTO_HARVESTPLANTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63AB9C0)
#define PROTO_HARVESTPLANTREQ_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x63ABD90)
#define PROTO_HARVESTPLANTREQ_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x63ABC60)
#define PROTO_HARVESTPLANTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63ABF70)
#define PROTO_HARVESTPLANTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63ABE40)
#define PROTO_HARVESTPLANTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63ABA30)
#define PROTO_HARVESTPLANTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63AB950)
#define PROTO_HARVESTPLANTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63AC2A0)
#define PROTO_HARVESTPLANTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63AC370)
#define PROTO_HARVESTPLANTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63AC1F0)
#define PROTO_HARVESTPLANTREQ_SET_ISFROMNPC_OFFSET UNITYSDK_OFFSET(0x63ABC70)
#define PROTO_HARVESTPLANTREQ_SET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x63AC230)
#define PROTO_HARVESTPLANTREQ_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x63AC670)
#define PROTO_HARVESTPLANTREQ_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x63ABC50)
#define PROTO_HARVESTPLANTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63ABA00)
#define PROTO_HARVESTPLANTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x63ABC10)
#define PROTO_HARVESTPLANTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x63AC720)
#define PROTO_HARVESTPLANTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63AB9A0)
#define PROTO_HARVESTPLANTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x63AC240)

namespace Proto
{
	inline static constexpr unsigned int HarvestPlantReq_TypeDefinitionIndex = 29329;

	class HarvestPlantReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HarvestPlantReq_TypeDefinitionIndex)->GetStaticField(0x12D58, 2);
		}
		::System::UInt32 sceneId_; // 0x20
		::System::Boolean isFromNpc_; // 0x24
		::System::Byte _padding0[0x3];
		::System::UInt64 npcGuid_; // 0x28
		::System::UInt64 targetGuid_; // 0x30

		::System::Void _ctor(::Proto::HarvestPlantReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HarvestPlantReq*))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ__CTOR_1_OFFSET))(this);
		}

		static ::Proto::HarvestPlantReq* CreateInstance()
		{
			return ((::Proto::HarvestPlantReq*(*)())((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::HarvestPlantReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HarvestPlantReq*&))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_GET_TARGETGUID_OFFSET))(this);
		}

		::System::Void set_IsFromNpc(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_SET_ISFROMNPC_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_GET_SCENEID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::HarvestPlantReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HarvestPlantReq*))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::HarvestPlantReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HarvestPlantReq*))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsFromNpc()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_GET_ISFROMNPC_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::HarvestPlantReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HarvestPlantReq*&))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_NpcGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_SET_NPCGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_NpcGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_GET_NPCGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::HarvestPlantReq* Clone()
		{
			return ((::Proto::HarvestPlantReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::HarvestPlantReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HarvestPlantReq*))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HARVESTPLANTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
