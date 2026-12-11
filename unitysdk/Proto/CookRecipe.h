#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CookRecipeType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookRecipeCfg.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookStarCfg.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CookSlotIngredientIdList; }
namespace Proto { class CountProgress; }
namespace System { class String; }

#define PROTO_COOKRECIPE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74149B0)
#define PROTO_COOKRECIPE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74139A0)
#define PROTO_COOKRECIPE_CLEAR_OFFSET UNITYSDK_OFFSET(0x7414210)
#define PROTO_COOKRECIPE_CLONE_OFFSET UNITYSDK_OFFSET(0x7412710)
#define PROTO_COOKRECIPE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74144F0)
#define PROTO_COOKRECIPE_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0x74146B0)
#define PROTO_COOKRECIPE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7414CB0)
#define PROTO_COOKRECIPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7415B50)
#define PROTO_COOKRECIPE_GETBATCHCOOKUNLOCKLEVEL_OFFSET UNITYSDK_OFFSET(0x74126B0)
#define PROTO_COOKRECIPE_GET_BONUSACCELERATIONFACTOR_OFFSET UNITYSDK_OFFSET(0x7415130)
#define PROTO_COOKRECIPE_GET_CFG_OFFSET UNITYSDK_OFFSET(0x74140A0)
#define PROTO_COOKRECIPE_GET_COOKCOUNT_OFFSET UNITYSDK_OFFSET(0x7415B40)
#define PROTO_COOKRECIPE_GET_COOKRECIPETYPE_OFFSET UNITYSDK_OFFSET(0x7414970)
#define PROTO_COOKRECIPE_GET_COOKSTARCFG_OFFSET UNITYSDK_OFFSET(0x74132B0)
#define PROTO_COOKRECIPE_GET_DAILYPROFICIENCYPROGRESS_OFFSET UNITYSDK_OFFSET(0x7415140)
#define PROTO_COOKRECIPE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7414FC0)
#define PROTO_COOKRECIPE_GET_DISCOVEREDINGREDIENTINDEXLIST_OFFSET UNITYSDK_OFFSET(0x74149C0)
#define PROTO_COOKRECIPE_GET_ID_OFFSET UNITYSDK_OFFSET(0x7414A50)
#define PROTO_COOKRECIPE_GET_ISCANBATCHCOOK_OFFSET UNITYSDK_OFFSET(0x7413070)
#define PROTO_COOKRECIPE_GET_ISCOLLECTED_OFFSET UNITYSDK_OFFSET(0x74141F0)
#define PROTO_COOKRECIPE_GET_ISCOOKWAREDISCOVERED_OFFSET UNITYSDK_OFFSET(0x74141D0)
#define PROTO_COOKRECIPE_GET_ISDINETOGETHER_OFFSET UNITYSDK_OFFSET(0x74155E0)
#define PROTO_COOKRECIPE_GET_ISFULLYPROFICIENT_OFFSET UNITYSDK_OFFSET(0x7414A00)
#define PROTO_COOKRECIPE_GET_ISLEARNED_OFFSET UNITYSDK_OFFSET(0x7415110)
#define PROTO_COOKRECIPE_GET_ISPERFECTEVER_OFFSET UNITYSDK_OFFSET(0x7415B20)
#define PROTO_COOKRECIPE_GET_ISSECRET_OFFSET UNITYSDK_OFFSET(0x7413E20)
#define PROTO_COOKRECIPE_GET_LASTCOOKFAILCONFIGIDLIST_OFFSET UNITYSDK_OFFSET(0x7415B10)
#define PROTO_COOKRECIPE_GET_LASTSELECTEDINGREDIENTCONFIGIDLIST_OFFSET UNITYSDK_OFFSET(0x7415160)
#define PROTO_COOKRECIPE_GET_LASTSELECTEDINGREDIENTLIST_OFFSET UNITYSDK_OFFSET(0x7415B30)
#define PROTO_COOKRECIPE_GET_LV_OFFSET UNITYSDK_OFFSET(0x74131B0)
#define PROTO_COOKRECIPE_GET_MAXPROFICIENCY_OFFSET UNITYSDK_OFFSET(0x7414590)
#define PROTO_COOKRECIPE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7414A10)
#define PROTO_COOKRECIPE_GET_PROFICIENCYRATIO_OFFSET UNITYSDK_OFFSET(0x7413850)
#define PROTO_COOKRECIPE_GET_PROFICIENCY_OFFSET UNITYSDK_OFFSET(0x7414200)
#define PROTO_COOKRECIPE_GET_SLIDERVALUE_OFFSET UNITYSDK_OFFSET(0x74155F0)
#define PROTO_COOKRECIPE_GET_STOVECONFIGID_OFFSET UNITYSDK_OFFSET(0x74155D0)
#define PROTO_COOKRECIPE_INGREDIENTCELLISUNLOCKBYINDEX_OFFSET UNITYSDK_OFFSET(0x7414C80)
#define PROTO_COOKRECIPE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7414A60)
#define PROTO_COOKRECIPE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7414830)
#define PROTO_COOKRECIPE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7412760)
#define PROTO_COOKRECIPE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7414550)
#define PROTO_COOKRECIPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7415170)
#define PROTO_COOKRECIPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74127D0)
#define PROTO_COOKRECIPE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74150E0)
#define PROTO_COOKRECIPE_SETBATCHCOOKUNLOCKLEVEL_OFFSET UNITYSDK_OFFSET(0x74126E0)
#define PROTO_COOKRECIPE_SET_BONUSACCELERATIONFACTOR_OFFSET UNITYSDK_OFFSET(0x74127C0)
#define PROTO_COOKRECIPE_SET_COOKCOUNT_OFFSET UNITYSDK_OFFSET(0x74141E0)
#define PROTO_COOKRECIPE_SET_COOKRECIPETYPE_OFFSET UNITYSDK_OFFSET(0x74127B0)
#define PROTO_COOKRECIPE_SET_DAILYPROFICIENCYPROGRESS_OFFSET UNITYSDK_OFFSET(0x7415120)
#define PROTO_COOKRECIPE_SET_ID_OFFSET UNITYSDK_OFFSET(0x7412680)
#define PROTO_COOKRECIPE_SET_ISCOLLECTED_OFFSET UNITYSDK_OFFSET(0x7414A40)
#define PROTO_COOKRECIPE_SET_ISCOOKWAREDISCOVERED_OFFSET UNITYSDK_OFFSET(0x7412690)
#define PROTO_COOKRECIPE_SET_ISFULLYPROFICIENT_OFFSET UNITYSDK_OFFSET(0x74132A0)
#define PROTO_COOKRECIPE_SET_ISLEARNED_OFFSET UNITYSDK_OFFSET(0x74126A0)
#define PROTO_COOKRECIPE_SET_ISPERFECTEVER_OFFSET UNITYSDK_OFFSET(0x7414960)
#define PROTO_COOKRECIPE_SET_PROFICIENCY_OFFSET UNITYSDK_OFFSET(0x7415150)
#define PROTO_COOKRECIPE_SET_STOVECONFIGID_OFFSET UNITYSDK_OFFSET(0x7412670)
#define PROTO_COOKRECIPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74149D0)
#define PROTO_COOKRECIPE_WRITETO_OFFSET UNITYSDK_OFFSET(0x7414980)
#define PROTO_COOKRECIPE__CCTOR_OFFSET UNITYSDK_OFFSET(0x74146C0)
#define PROTO_COOKRECIPE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74124D0)
#define PROTO_COOKRECIPE__CTOR_OFFSET UNITYSDK_OFFSET(0x74123B0)

namespace Proto
{
	inline static constexpr unsigned int CookRecipe_TypeDefinitionIndex = 37349;

	class CookRecipe : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_lastCookFailConfigIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(CookRecipe_TypeDefinitionIndex)->GetStaticField(0x91F0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_discoveredIngredientIndexList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CookRecipe_TypeDefinitionIndex)->GetStaticField(0x91F8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CookSlotIngredientIdList*>** StaticGet__repeated_lastSelectedIngredientList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CookSlotIngredientIdList*>**)Il2CppClass::FromTypeDefinitionIndex(CookRecipe_TypeDefinitionIndex)->GetStaticField(0x9200, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CookRecipe_TypeDefinitionIndex)->GetStaticField(0x9208, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_lastSelectedIngredientConfigIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(CookRecipe_TypeDefinitionIndex)->GetStaticField(0x9210, 2);
		}
		static ::System::UInt32* StaticGet_s_batchCookUnlockLevel()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(CookRecipe_TypeDefinitionIndex)->GetStaticField(0x6CEC, 1);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* discoveredIngredientIndexList_; // 0x20
		::Proto::CountProgress* dailyProficiencyProgress_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* lastCookFailConfigIdList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* lastSelectedIngredientConfigIdList_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CookSlotIngredientIdList*>* lastSelectedIngredientList_; // 0x40
		::miHoYo::HYG::ExcelData::BCookRecipeCfg _cfg; // 0x48
		::System::UInt32 proficiency_; // 0x58
		::System::Boolean isPerfectEver_; // 0x5C
		::System::Boolean isCollected_; // 0x5D
		::System::Byte _padding0[0x2];
		::Proto::CookRecipeType cookRecipeType_; // 0x60
		::System::Boolean isLearned_; // 0x64
		::System::Boolean isCookwareDiscovered_; // 0x65
		::System::Boolean isFullyProficient_; // 0x66
		::System::Byte _padding1[0x1];
		::System::UInt32 id_; // 0x68
		::System::UInt32 cookCount_; // 0x6C
		::System::UInt32 _maxProficiency; // 0x70
		::System::Byte _padding2[0x4];
		::System::UInt64 stoveConfigId_; // 0x78
		::System::Double bonusAccelerationFactor_; // 0x80

		::System::Void _ctor(::Proto::CookRecipe* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipe*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE__CCTOR_OFFSET))();
		}

		::System::Void set_StoveConfigId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_SET_STOVECONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsCookwareDiscovered(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_SET_ISCOOKWAREDISCOVERED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsLearned(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_SET_ISLEARNED_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::UInt32 GetBatchCookUnlockLevel()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GETBATCHCOOKUNLOCKLEVEL_OFFSET))();
		}

		static ::System::Void SetBatchCookUnlockLevel(::System::UInt32 B87F71C1D8C0A03E)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_SETBATCHCOOKUNLOCKLEVEL_OFFSET))(B87F71C1D8C0A03E);
		}

		::Proto::CookRecipe* Clone()
		{
			return ((::Proto::CookRecipe*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_CLONE_OFFSET))(this);
		}

		::System::Void set_CookRecipeType(::Proto::CookRecipeType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeType))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_SET_COOKRECIPETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BonusAccelerationFactor(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_SET_BONUSACCELERATIONFACTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsCanBatchCook()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_ISCANBATCHCOOK_OFFSET))(this);
		}

		::System::Void set_IsFullyProficient(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_SET_ISFULLYPROFICIENT_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::ExcelData::BCookStarCfg get_CookStarCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BCookStarCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_COOKSTARCFG_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsSecret()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_ISSECRET_OFFSET))(this);
		}

		::System::Boolean get_IsCookwareDiscovered()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_ISCOOKWAREDISCOVERED_OFFSET))(this);
		}

		::System::Void set_CookCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_SET_COOKCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsCollected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_ISCOLLECTED_OFFSET))(this);
		}

		::System::UInt32 get_Proficiency()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_PROFICIENCY_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::CookRecipe* CreateInstance()
		{
			return ((::Proto::CookRecipe*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_ProficiencyRatio()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_PROFICIENCYRATIO_OFFSET))(this);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_CUSTOMCLEAR_OFFSET))(this);
		}

		::System::UInt32 get_MaxProficiency()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_MAXPROFICIENCY_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsPerfectEver(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_SET_ISPERFECTEVER_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CookRecipeType get_CookRecipeType()
		{
			return ((::Proto::CookRecipeType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_COOKRECIPETYPE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_DiscoveredIngredientIndexList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_DISCOVEREDINGREDIENTINDEXLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CookRecipe*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CookRecipe*&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_IsFullyProficient()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_ISFULLYPROFICIENT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_PARSER_OFFSET))();
		}

		::System::Void set_IsCollected(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_SET_ISCOLLECTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_Lv()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_LV_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CookRecipe* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipe*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean IngredientCellIsUnlockByIndex(::System::UInt32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_INGREDIENTCELLISUNLOCKBYINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void DeepCopyfrom(::Proto::CookRecipe* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipe*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean get_IsLearned()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_ISLEARNED_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_DailyProficiencyProgress(::Proto::CountProgress* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CountProgress*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_SET_DAILYPROFICIENCYPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Double get_BonusAccelerationFactor()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_BONUSACCELERATIONFACTOR_OFFSET))(this);
		}

		::Proto::CountProgress* get_DailyProficiencyProgress()
		{
			return ((::Proto::CountProgress*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_DAILYPROFICIENCYPROGRESS_OFFSET))(this);
		}

		::System::Void set_Proficiency(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_SET_PROFICIENCY_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_LastSelectedIngredientConfigIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_LASTSELECTEDINGREDIENTCONFIGIDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_StoveConfigId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_STOVECONFIGID_OFFSET))(this);
		}

		::System::Boolean get_IsDineTogether()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_ISDINETOGETHER_OFFSET))(this);
		}

		::System::Single get_SliderValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_SLIDERVALUE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_LastCookFailConfigIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_LASTCOOKFAILCONFIGIDLIST_OFFSET))(this);
		}

		::System::Boolean get_IsPerfectEver()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_ISPERFECTEVER_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CookSlotIngredientIdList*>* get_LastSelectedIngredientList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CookSlotIngredientIdList*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_LASTSELECTEDINGREDIENTLIST_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCookRecipeCfg get_Cfg()
		{
			return ((::miHoYo::HYG::ExcelData::BCookRecipeCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_CFG_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CookRecipe*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipe*&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_CookCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_GET_COOKCOUNT_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CookRecipe* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CookRecipe*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
