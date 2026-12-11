#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CodexData_DetailOneofCase.h"
#include "unitysdk/Proto/CodexData_TopicOptOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CodexClothData; }
namespace Proto { class CodexCreatureData; }
namespace Proto { class CodexCropPlantData; }
namespace Proto { class CodexFlowerItemData; }
namespace Proto { class CodexFoodByCookData; }
namespace Proto { class CodexFurnitureData; }
namespace Proto { class CodexGatherableData; }
namespace Proto { class CodexMaterialData; }
namespace Proto { class CodexMatureTreeData; }
namespace Proto { class CodexSuiteData; }
namespace Proto { class CodexTopicData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_CODEXDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CEF9B0)
#define PROTO_CODEXDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CF1B30)
#define PROTO_CODEXDATA_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x7CF1AD0)
#define PROTO_CODEXDATA_CLEARTOPICOPT_OFFSET UNITYSDK_OFFSET(0x7CF0C60)
#define PROTO_CODEXDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CF0900)
#define PROTO_CODEXDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7CF19F0)
#define PROTO_CODEXDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CF0C70)
#define PROTO_CODEXDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CF03D0)
#define PROTO_CODEXDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CF0B10)
#define PROTO_CODEXDATA_GET_ADDTOTALSCORE_OFFSET UNITYSDK_OFFSET(0x7CF0C50)
#define PROTO_CODEXDATA_GET_CLOTH_OFFSET UNITYSDK_OFFSET(0x7CF0030)
#define PROTO_CODEXDATA_GET_CREATURE_OFFSET UNITYSDK_OFFSET(0x7CEF8B0)
#define PROTO_CODEXDATA_GET_CROPPLANT_OFFSET UNITYSDK_OFFSET(0x7CF00F0)
#define PROTO_CODEXDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CF0B20)
#define PROTO_CODEXDATA_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x7CF0CF0)
#define PROTO_CODEXDATA_GET_FLOWERITEM_OFFSET UNITYSDK_OFFSET(0x7CF0130)
#define PROTO_CODEXDATA_GET_FOODBYCOOK_OFFSET UNITYSDK_OFFSET(0x7CF0090)
#define PROTO_CODEXDATA_GET_FURNITURE_OFFSET UNITYSDK_OFFSET(0x7CEFF70)
#define PROTO_CODEXDATA_GET_GATHERABLE_OFFSET UNITYSDK_OFFSET(0x7CEF960)
#define PROTO_CODEXDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x7CF0C40)
#define PROTO_CODEXDATA_GET_INFOUNLOCKTIME_OFFSET UNITYSDK_OFFSET(0x7CF1A90)
#define PROTO_CODEXDATA_GET_ISINFOUNLOCKED_OFFSET UNITYSDK_OFFSET(0x7CEF9A0)
#define PROTO_CODEXDATA_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x7CF01F0)
#define PROTO_CODEXDATA_GET_MATURETREE_OFFSET UNITYSDK_OFFSET(0x7CF0170)
#define PROTO_CODEXDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CF2030)
#define PROTO_CODEXDATA_GET_SUITE_OFFSET UNITYSDK_OFFSET(0x7CEFFD0)
#define PROTO_CODEXDATA_GET_TOPICOPTCASE_OFFSET UNITYSDK_OFFSET(0x7CF2D80)
#define PROTO_CODEXDATA_GET_TOPIC_OFFSET UNITYSDK_OFFSET(0x7CF0250)
#define PROTO_CODEXDATA_GET_TOTALOBTAINEDCOUNT_OFFSET UNITYSDK_OFFSET(0x7CF03C0)
#define PROTO_CODEXDATA_GET_UNLOCKTIME_OFFSET UNITYSDK_OFFSET(0x7CF2D70)
#define PROTO_CODEXDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CF2060)
#define PROTO_CODEXDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CF0290)
#define PROTO_CODEXDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CF1A40)
#define PROTO_CODEXDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CEF920)
#define PROTO_CODEXDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CF0D00)
#define PROTO_CODEXDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CF2E60)
#define PROTO_CODEXDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CF1B00)
#define PROTO_CODEXDATA_SET_ADDTOTALSCORE_OFFSET UNITYSDK_OFFSET(0x7CF1AE0)
#define PROTO_CODEXDATA_SET_CLOTH_OFFSET UNITYSDK_OFFSET(0x7CF0070)
#define PROTO_CODEXDATA_SET_CREATURE_OFFSET UNITYSDK_OFFSET(0x7CEFF50)
#define PROTO_CODEXDATA_SET_CROPPLANT_OFFSET UNITYSDK_OFFSET(0x7CEF9E0)
#define PROTO_CODEXDATA_SET_FLOWERITEM_OFFSET UNITYSDK_OFFSET(0x7CEF900)
#define PROTO_CODEXDATA_SET_FOODBYCOOK_OFFSET UNITYSDK_OFFSET(0x7CF00D0)
#define PROTO_CODEXDATA_SET_FURNITURE_OFFSET UNITYSDK_OFFSET(0x7CEFFB0)
#define PROTO_CODEXDATA_SET_GATHERABLE_OFFSET UNITYSDK_OFFSET(0x7CF01D0)
#define PROTO_CODEXDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x7CEF8F0)
#define PROTO_CODEXDATA_SET_INFOUNLOCKTIME_OFFSET UNITYSDK_OFFSET(0x7CF2D60)
#define PROTO_CODEXDATA_SET_ISINFOUNLOCKED_OFFSET UNITYSDK_OFFSET(0x7CF1AF0)
#define PROTO_CODEXDATA_SET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x7CF0230)
#define PROTO_CODEXDATA_SET_MATURETREE_OFFSET UNITYSDK_OFFSET(0x7CF01B0)
#define PROTO_CODEXDATA_SET_SUITE_OFFSET UNITYSDK_OFFSET(0x7CF0010)
#define PROTO_CODEXDATA_SET_TOPIC_OFFSET UNITYSDK_OFFSET(0x7CEF9C0)
#define PROTO_CODEXDATA_SET_TOTALOBTAINEDCOUNT_OFFSET UNITYSDK_OFFSET(0x7CF0CE0)
#define PROTO_CODEXDATA_SET_UNLOCKTIME_OFFSET UNITYSDK_OFFSET(0x7CF36E0)
#define PROTO_CODEXDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CF1AA0)
#define PROTO_CODEXDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CF36B0)
#define PROTO_CODEXDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CF2D90)
#define PROTO_CODEXDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CEFF30)
#define PROTO_CODEXDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7CEFA00)

namespace Proto
{
	inline static constexpr unsigned int CodexData_TypeDefinitionIndex = 38755;

	class CodexData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexData_TypeDefinitionIndex)->GetStaticField(0x1B4C8, 2);
		}
		::System::Object* detail_; // 0x20
		::System::Object* topicOpt_; // 0x28
		::System::Boolean isInfoUnlocked_; // 0x30
		::System::Byte _padding0[0x3];
		::Proto::CodexData_DetailOneofCase detailCase_; // 0x34
		::System::Int64 infoUnlockTime_; // 0x38
		::System::UInt32 addTotalScore_; // 0x40
		::System::UInt32 totalObtainedCount_; // 0x44
		::System::UInt32 id_; // 0x48
		::Proto::CodexData_TopicOptOneofCase topicOptCase_; // 0x4C
		::System::Int64 unlockTime_; // 0x50

		::System::Void _ctor(::Proto::CodexData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXDATA__CCTOR_OFFSET))();
		}

		::Proto::CodexCreatureData* get_Creature()
		{
			return ((::Proto::CodexCreatureData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_GET_CREATURE_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FlowerItem(::Proto::CodexFlowerItemData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexFlowerItemData*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_SET_FLOWERITEM_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::CodexGatherableData* get_Gatherable()
		{
			return ((::Proto::CodexGatherableData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_GET_GATHERABLE_OFFSET))(this);
		}

		::System::Boolean get_IsInfoUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_GET_ISINFOUNLOCKED_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Topic(::Proto::CodexTopicData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTopicData*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_SET_TOPIC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CropPlant(::Proto::CodexCropPlantData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexCropPlantData*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_SET_CROPPLANT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CodexMaterialData* get_Material()
		{
			return ((::Proto::CodexMaterialData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_GET_MATERIAL_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_TotalObtainedCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_GET_TOTALOBTAINEDCOUNT_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CodexData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::CodexData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_MatureTree(::Proto::CodexMatureTreeData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexMatureTreeData*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_SET_MATURETREE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Cloth(::Proto::CodexClothData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexClothData*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_SET_CLOTH_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_AddTotalScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_GET_ADDTOTALSCORE_OFFSET))(this);
		}

		::Proto::CodexFoodByCookData* get_FoodByCook()
		{
			return ((::Proto::CodexFoodByCookData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_GET_FOODBYCOOK_OFFSET))(this);
		}

		::System::Void ClearTopicOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_CLEARTOPICOPT_OFFSET))(this);
		}

		static ::Proto::CodexData* CreateInstance()
		{
			return ((::Proto::CodexData*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::CodexSuiteData* get_Suite()
		{
			return ((::Proto::CodexSuiteData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_GET_SUITE_OFFSET))(this);
		}

		::System::Void set_TotalObtainedCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_SET_TOTALOBTAINEDCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CodexData_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::CodexData_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CodexData* Clone()
		{
			return ((::Proto::CodexData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_CLONE_OFFSET))(this);
		}

		::System::Int64 get_InfoUnlockTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_GET_INFOUNLOCKTIME_OFFSET))(this);
		}

		::Proto::CodexMatureTreeData* get_MatureTree()
		{
			return ((::Proto::CodexMatureTreeData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_GET_MATURETREE_OFFSET))(this);
		}

		::System::Void set_Suite(::Proto::CodexSuiteData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSuiteData*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_SET_SUITE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void set_AddTotalScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_SET_ADDTOTALSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Furniture(::Proto::CodexFurnitureData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexFurnitureData*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_SET_FURNITURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsInfoUnlocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_SET_ISINFOUNLOCKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FoodByCook(::Proto::CodexFoodByCookData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexFoodByCookData*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_SET_FOODBYCOOK_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Gatherable(::Proto::CodexGatherableData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexGatherableData*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_SET_GATHERABLE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CodexTopicData* get_Topic()
		{
			return ((::Proto::CodexTopicData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_GET_TOPIC_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::CodexData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Creature(::Proto::CodexCreatureData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexCreatureData*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_SET_CREATURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_InfoUnlockTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_SET_INFOUNLOCKTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_UnlockTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_GET_UNLOCKTIME_OFFSET))(this);
		}

		::Proto::CodexFurnitureData* get_Furniture()
		{
			return ((::Proto::CodexFurnitureData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_GET_FURNITURE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CodexData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::CodexFlowerItemData* get_FlowerItem()
		{
			return ((::Proto::CodexFlowerItemData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_GET_FLOWERITEM_OFFSET))(this);
		}

		::Proto::CodexCropPlantData* get_CropPlant()
		{
			return ((::Proto::CodexCropPlantData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_GET_CROPPLANT_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::CodexData_TopicOptOneofCase get_TopicOptCase()
		{
			return ((::Proto::CodexData_TopicOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_GET_TOPICOPTCASE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Material(::Proto::CodexMaterialData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexMaterialData*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_SET_MATERIAL_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CodexClothData* get_Cloth()
		{
			return ((::Proto::CodexClothData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_GET_CLOTH_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_UnlockTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CODEXDATA_SET_UNLOCKTIME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
