#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/UseItemReq_DetailOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class UseItemCropFertilizerParam; }
namespace Proto { class UseItemCropPlantParam; }
namespace Proto { class UseItemFavorBoxParam; }
namespace Proto { class UseItemInsectRepellentParam; }
namespace Proto { class UseItemWateringCanParam; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_USEITEMREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x718E250)
#define PROTO_USEITEMREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x718CFF0)
#define PROTO_USEITEMREQ_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x718F030)
#define PROTO_USEITEMREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x718DEB0)
#define PROTO_USEITEMREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x718E850)
#define PROTO_USEITEMREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x718F040)
#define PROTO_USEITEMREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x718DB00)
#define PROTO_USEITEMREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x718DA80)
#define PROTO_USEITEMREQ_GET_CROPFERTILIZER_OFFSET UNITYSDK_OFFSET(0x718CEF0)
#define PROTO_USEITEMREQ_GET_CROPPLANT_OFFSET UNITYSDK_OFFSET(0x718CD70)
#define PROTO_USEITEMREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x718EE60)
#define PROTO_USEITEMREQ_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x718E260)
#define PROTO_USEITEMREQ_GET_FAVORBOX_OFFSET UNITYSDK_OFFSET(0x718CF70)
#define PROTO_USEITEMREQ_GET_INSECTREPELLENT_OFFSET UNITYSDK_OFFSET(0x718CE70)
#define PROTO_USEITEMREQ_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x718DA70)
#define PROTO_USEITEMREQ_GET_ITEMNUM_OFFSET UNITYSDK_OFFSET(0x718EE10)
#define PROTO_USEITEMREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x718EF80)
#define PROTO_USEITEMREQ_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x718E270)
#define PROTO_USEITEMREQ_GET_WATERINGCAN_OFFSET UNITYSDK_OFFSET(0x718CDF0)
#define PROTO_USEITEMREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x718D430)
#define PROTO_USEITEMREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x718C4E0)
#define PROTO_USEITEMREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x718DA90)
#define PROTO_USEITEMREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x718ED90)
#define PROTO_USEITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x718E290)
#define PROTO_USEITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x718D560)
#define PROTO_USEITEMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x718EE20)
#define PROTO_USEITEMREQ_SET_CROPFERTILIZER_OFFSET UNITYSDK_OFFSET(0x718CF50)
#define PROTO_USEITEMREQ_SET_CROPPLANT_OFFSET UNITYSDK_OFFSET(0x718CDD0)
#define PROTO_USEITEMREQ_SET_FAVORBOX_OFFSET UNITYSDK_OFFSET(0x718CFD0)
#define PROTO_USEITEMREQ_SET_INSECTREPELLENT_OFFSET UNITYSDK_OFFSET(0x718CED0)
#define PROTO_USEITEMREQ_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x718F020)
#define PROTO_USEITEMREQ_SET_ITEMNUM_OFFSET UNITYSDK_OFFSET(0x718EFE0)
#define PROTO_USEITEMREQ_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x718E280)
#define PROTO_USEITEMREQ_SET_WATERINGCAN_OFFSET UNITYSDK_OFFSET(0x718CE50)
#define PROTO_USEITEMREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x718EDE0)
#define PROTO_USEITEMREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x718EFF0)
#define PROTO_USEITEMREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x718ECC0)
#define PROTO_USEITEMREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x718E8E0)
#define PROTO_USEITEMREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x718EFC0)

namespace Proto
{
	inline static constexpr unsigned int UseItemReq_TypeDefinitionIndex = 36250;

	class UseItemReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UseItemReq_TypeDefinitionIndex)->GetStaticField(0x1CD68, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::UseItemReq_DetailOneofCase detailCase_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 itemGuid_; // 0x30
		::System::UInt32 itemNum_; // 0x38
		::System::UInt32 sceneId_; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UseItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemReq*))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::UseItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemReq*))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::UseItemCropFertilizerParam* get_CropFertilizer()
		{
			return ((::Proto::UseItemCropFertilizerParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_GET_CROPFERTILIZER_OFFSET))(this);
		}

		::Proto::UseItemWateringCanParam* get_WateringCan()
		{
			return ((::Proto::UseItemWateringCanParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_GET_WATERINGCAN_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_InsectRepellent(::Proto::UseItemInsectRepellentParam* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemInsectRepellentParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_SET_INSECTREPELLENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::UseItemCropPlantParam* get_CropPlant()
		{
			return ((::Proto::UseItemCropPlantParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_GET_CROPPLANT_OFFSET))(this);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UseItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UseItemReq*))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::UseItemInsectRepellentParam* get_InsectRepellent()
		{
			return ((::Proto::UseItemInsectRepellentParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_GET_INSECTREPELLENT_OFFSET))(this);
		}

		::System::Void set_CropPlant(::Proto::UseItemCropPlantParam* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemCropPlantParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_SET_CROPPLANT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::UseItemReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemReq*&))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FavorBox(::Proto::UseItemFavorBoxParam* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemFavorBoxParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_SET_FAVORBOX_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::UseItemReq_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::UseItemReq_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UseItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemReq*))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_GET_SCENEID_OFFSET))(this);
		}

		::Proto::UseItemFavorBoxParam* get_FavorBox()
		{
			return ((::Proto::UseItemFavorBoxParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_GET_FAVORBOX_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::UseItemReq* Clone()
		{
			return ((::Proto::UseItemReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::UseItemReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UseItemReq*&))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_ItemNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_GET_ITEMNUM_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_CropFertilizer(::Proto::UseItemCropFertilizerParam* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemCropFertilizerParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_SET_CROPFERTILIZER_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_ItemNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_SET_ITEMNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_WateringCan(::Proto::UseItemWateringCanParam* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemWateringCanParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_SET_WATERINGCAN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_CLEARDETAIL_OFFSET))(this);
		}

		static ::Proto::UseItemReq* CreateInstance()
		{
			return ((::Proto::UseItemReq*(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
