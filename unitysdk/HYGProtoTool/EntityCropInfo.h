#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlantNutritionStatus.h"
#include "unitysdk/Proto/PlantWaterStatus.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_ENTITYCROPINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D92110)
#define HYGPROTOTOOL_ENTITYCROPINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D91DB0)
#define HYGPROTOTOOL_ENTITYCROPINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D917B0)
#define HYGPROTOTOOL_ENTITYCROPINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7D924E0)
#define HYGPROTOTOOL_ENTITYCROPINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D92AB0)
#define HYGPROTOTOOL_ENTITYCROPINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D911A0)
#define HYGPROTOTOOL_ENTITYCROPINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D918F0)
#define HYGPROTOTOOL_ENTITYCROPINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D921C0)
#define HYGPROTOTOOL_ENTITYCROPINFO_GET_FRUITCOUNT_OFFSET UNITYSDK_OFFSET(0x7D92AA0)
#define HYGPROTOTOOL_ENTITYCROPINFO_GET_GROWTHSTAGE_OFFSET UNITYSDK_OFFSET(0x7D91630)
#define HYGPROTOTOOL_ENTITYCROPINFO_GET_ISHASBUGENTITY_OFFSET UNITYSDK_OFFSET(0x7D92660)
#define HYGPROTOTOOL_ENTITYCROPINFO_GET_NUTRITIONSTATUS_OFFSET UNITYSDK_OFFSET(0x7D92630)
#define HYGPROTOTOOL_ENTITYCROPINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D913B0)
#define HYGPROTOTOOL_ENTITYCROPINFO_GET_ROUND_OFFSET UNITYSDK_OFFSET(0x7D92BE0)
#define HYGPROTOTOOL_ENTITYCROPINFO_GET_WATERSTATUS_OFFSET UNITYSDK_OFFSET(0x7D92640)
#define HYGPROTOTOOL_ENTITYCROPINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D92670)
#define HYGPROTOTOOL_ENTITYCROPINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D923E0)
#define HYGPROTOTOOL_ENTITYCROPINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D91080)
#define HYGPROTOTOOL_ENTITYCROPINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D929C0)
#define HYGPROTOTOOL_ENTITYCROPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D913F0)
#define HYGPROTOTOOL_ENTITYCROPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D91900)
#define HYGPROTOTOOL_ENTITYCROPINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D922E0)
#define HYGPROTOTOOL_ENTITYCROPINFO_SET_FRUITCOUNT_OFFSET UNITYSDK_OFFSET(0x7D922D0)
#define HYGPROTOTOOL_ENTITYCROPINFO_SET_GROWTHSTAGE_OFFSET UNITYSDK_OFFSET(0x7D91790)
#define HYGPROTOTOOL_ENTITYCROPINFO_SET_ISHASBUGENTITY_OFFSET UNITYSDK_OFFSET(0x7D92100)
#define HYGPROTOTOOL_ENTITYCROPINFO_SET_NUTRITIONSTATUS_OFFSET UNITYSDK_OFFSET(0x7D92650)
#define HYGPROTOTOOL_ENTITYCROPINFO_SET_ROUND_OFFSET UNITYSDK_OFFSET(0x7D923D0)
#define HYGPROTOTOOL_ENTITYCROPINFO_SET_WATERSTATUS_OFFSET UNITYSDK_OFFSET(0x7D923C0)
#define HYGPROTOTOOL_ENTITYCROPINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D91580)
#define HYGPROTOTOOL_ENTITYCROPINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D92840)
#define HYGPROTOTOOL_ENTITYCROPINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D91640)
#define HYGPROTOTOOL_ENTITYCROPINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D91770)
#define HYGPROTOTOOL_ENTITYCROPINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7D91710)
#define HYGPROTOTOOL_ENTITYCROPINFO___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D917A0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int EntityCropInfo_TypeDefinitionIndex = 39127;

	class EntityCropInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityCropInfo_TypeDefinitionIndex)->GetStaticField(0x17378, 2);
		}
		::System::UInt32 growthStage_; // 0x20
		::System::Boolean isHasBugEntity_; // 0x24
		::System::Byte _padding0[0x3];
		::Proto::PlantNutritionStatus nutritionStatus_; // 0x28
		::System::UInt32 round_; // 0x2C
		::System::UInt32 fruitCount_; // 0x30
		::Proto::PlantWaterStatus waterStatus_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::EntityCropInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityCropInfo*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::EntityCropInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityCropInfo*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_GrowthStage()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_GET_GROWTHSTAGE_OFFSET))(this);
		}

		::System::Void set_GrowthStage(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_SET_GROWTHSTAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::EntityCropInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityCropInfo*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::EntityCropInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::EntityCropInfo*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsHasBugEntity(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_SET_ISHASBUGENTITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_FruitCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_SET_FRUITCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_WaterStatus(::Proto::PlantWaterStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantWaterStatus))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_SET_WATERSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Round(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_SET_ROUND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::HYGProtoTool::EntityCropInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityCropInfo*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::EntityCropInfo* Clone()
		{
			return ((::HYGProtoTool::EntityCropInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_CLONE_OFFSET))(this);
		}

		::Proto::PlantNutritionStatus get_NutritionStatus()
		{
			return ((::Proto::PlantNutritionStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_GET_NUTRITIONSTATUS_OFFSET))(this);
		}

		::Proto::PlantWaterStatus get_WaterStatus()
		{
			return ((::Proto::PlantWaterStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_GET_WATERSTATUS_OFFSET))(this);
		}

		::System::Void set_NutritionStatus(::Proto::PlantNutritionStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantNutritionStatus))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_SET_NUTRITIONSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsHasBugEntity()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_GET_ISHASBUGENTITY_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::EntityCropInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::EntityCropInfo*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_FruitCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_GET_FRUITCOUNT_OFFSET))(this);
		}

		static ::HYGProtoTool::EntityCropInfo* CreateInstance()
		{
			return ((::HYGProtoTool::EntityCropInfo*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_Round()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_GET_ROUND_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCROPINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
