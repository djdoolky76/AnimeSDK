#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcUseItemReq_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace Proto { class UseItemCropFertilizerParam; }
namespace Proto { class UseItemCropPlantParam; }
namespace Proto { class UseItemInsectRepellentParam; }
namespace Proto { class UseItemWateringCanParam; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCUSEITEMREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8083980)
#define PROTO_NPCUSEITEMREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8085CD0)
#define PROTO_NPCUSEITEMREQ_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x8085CC0)
#define PROTO_NPCUSEITEMREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x80853E0)
#define PROTO_NPCUSEITEMREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x8084990)
#define PROTO_NPCUSEITEMREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8084E60)
#define PROTO_NPCUSEITEMREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8085780)
#define PROTO_NPCUSEITEMREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x8083920)
#define PROTO_NPCUSEITEMREQ_GET_CROPFERTILIZER_OFFSET UNITYSDK_OFFSET(0x8084090)
#define PROTO_NPCUSEITEMREQ_GET_CROPPLANT_OFFSET UNITYSDK_OFFSET(0x8083F30)
#define PROTO_NPCUSEITEMREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8085BA0)
#define PROTO_NPCUSEITEMREQ_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x8085B30)
#define PROTO_NPCUSEITEMREQ_GET_INSECTREPELLENT_OFFSET UNITYSDK_OFFSET(0x8084010)
#define PROTO_NPCUSEITEMREQ_GET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x8084F80)
#define PROTO_NPCUSEITEMREQ_GET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x8084E50)
#define PROTO_NPCUSEITEMREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8084920)
#define PROTO_NPCUSEITEMREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x8084910)
#define PROTO_NPCUSEITEMREQ_GET_WATERINGCAN_OFFSET UNITYSDK_OFFSET(0x8083FB0)
#define PROTO_NPCUSEITEMREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80841F0)
#define PROTO_NPCUSEITEMREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80837F0)
#define PROTO_NPCUSEITEMREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8084A20)
#define PROTO_NPCUSEITEMREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8084F10)
#define PROTO_NPCUSEITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8083990)
#define PROTO_NPCUSEITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8084F90)
#define PROTO_NPCUSEITEMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8085B60)
#define PROTO_NPCUSEITEMREQ_SET_CROPFERTILIZER_OFFSET UNITYSDK_OFFSET(0x80840F0)
#define PROTO_NPCUSEITEMREQ_SET_CROPPLANT_OFFSET UNITYSDK_OFFSET(0x8083F90)
#define PROTO_NPCUSEITEMREQ_SET_INSECTREPELLENT_OFFSET UNITYSDK_OFFSET(0x8084070)
#define PROTO_NPCUSEITEMREQ_SET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x8085B40)
#define PROTO_NPCUSEITEMREQ_SET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x80841E0)
#define PROTO_NPCUSEITEMREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x8085B50)
#define PROTO_NPCUSEITEMREQ_SET_WATERINGCAN_OFFSET UNITYSDK_OFFSET(0x8083930)
#define PROTO_NPCUSEITEMREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8084960)
#define PROTO_NPCUSEITEMREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x8083950)
#define PROTO_NPCUSEITEMREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x8084110)
#define PROTO_NPCUSEITEMREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8084F60)
#define PROTO_NPCUSEITEMREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x8084A90)

namespace Proto
{
	inline static constexpr unsigned int NpcUseItemReq_TypeDefinitionIndex = 40585;

	class NpcUseItemReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcUseItemReq_TypeDefinitionIndex)->GetStaticField(0x1E710, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::System::Object* detail_; // 0x28
		::System::UInt32 itemConfigId_; // 0x30
		::Proto::NpcUseItemReq_DetailOneofCase detailCase_; // 0x34
		::System::UInt64 npcGuid_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcUseItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcUseItemReq*))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcUseItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcUseItemReq*))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_WateringCan(::Proto::UseItemWateringCanParam* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemWateringCanParam*))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_SET_WATERINGCAN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_SET_NPCGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::NpcUseItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcUseItemReq*))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::UseItemCropPlantParam* get_CropPlant()
		{
			return ((::Proto::UseItemCropPlantParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_GET_CROPPLANT_OFFSET))(this);
		}

		::Proto::UseItemInsectRepellentParam* get_InsectRepellent()
		{
			return ((::Proto::UseItemInsectRepellentParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_GET_INSECTREPELLENT_OFFSET))(this);
		}

		::Proto::UseItemWateringCanParam* get_WateringCan()
		{
			return ((::Proto::UseItemWateringCanParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_GET_WATERINGCAN_OFFSET))(this);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void set_CropPlant(::Proto::UseItemCropPlantParam* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemCropPlantParam*))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_SET_CROPPLANT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::NpcUseItemReq* Clone()
		{
			return ((::Proto::NpcUseItemReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_NpcGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_GET_NPCGUID_OFFSET))(this);
		}

		static ::Proto::NpcUseItemReq* CreateInstance()
		{
			return ((::Proto::NpcUseItemReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_ItemConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_GET_ITEMCONFIGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::NpcUseItemReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcUseItemReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::UseItemCropFertilizerParam* get_CropFertilizer()
		{
			return ((::Proto::UseItemCropFertilizerParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_GET_CROPFERTILIZER_OFFSET))(this);
		}

		::Proto::NpcUseItemReq_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::NpcUseItemReq_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcUseItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcUseItemReq*))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ItemConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_SET_ITEMCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_CropFertilizer(::Proto::UseItemCropFertilizerParam* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemCropFertilizerParam*))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_SET_CROPFERTILIZER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_CLEARDETAIL_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcUseItemReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcUseItemReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_InsectRepellent(::Proto::UseItemInsectRepellentParam* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemInsectRepellentParam*))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMREQ_SET_INSECTREPELLENT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
