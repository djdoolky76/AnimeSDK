#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::ExcelData { class BNpcFurScoreCriteriaCfgEx; }

#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_APPLY_QUEST_ID_LIST_OFFSET UNITYSDK_OFFSET(0x72EE4D0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_CLEARCACHE_OFFSET UNITYSDK_OFFSET(0x72EE1A0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x72ED5F0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GETAPPLY_QUEST_ID_LIST_OFFSET UNITYSDK_OFFSET(0x72EE240)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GETCRITERIALCFGBYORDERIDANDCATEGORY_OFFSET UNITYSDK_OFFSET(0x72EC6A0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x72EE760)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x72EDDE0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET_APPLY_QUEST_ID_LISTLENGTH_OFFSET UNITYSDK_OFFSET(0x72EE4A0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET_COZYBASESCOREMAP_OFFSET UNITYSDK_OFFSET(0x72EDFF0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x72EDB90)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET_PARAMSTR_OFFSET UNITYSDK_OFFSET(0x72EE460)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET_SCORE_CATEGORY_OFFSET UNITYSDK_OFFSET(0x72EE350)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET_SCORE_METHOD_OFFSET UNITYSDK_OFFSET(0x72EDDA0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET_SCORE_TYPE_OFFSET UNITYSDK_OFFSET(0x72EC5A0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET_STYLEBASESCOREMAP_OFFSET UNITYSDK_OFFSET(0x72EC190)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET__EX_OFFSET UNITYSDK_OFFSET(0x72EC210)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x72EE8F0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x72EE900)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x72ED6C0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x72EE690)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_INITCRITERIALCFGMAP_OFFSET UNITYSDK_OFFSET(0x72EC8B0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72EE390)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x72EDC30)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72EE9E0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x72EE910)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_PARAMSTR_EQUALS_OFFSET UNITYSDK_OFFSET(0x72EC340)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_PARAMSTR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x72EC5E0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_SCORE_CATEGORY_EQUALS_OFFSET UNITYSDK_OFFSET(0x72EE070)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_SCORE_CATEGORY_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x72EC280)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_SCORE_METHOD_EQUALS_OFFSET UNITYSDK_OFFSET(0x72EC060)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_SCORE_METHOD_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x72EE6A0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_SCORE_TYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x72EC470)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_SCORE_TYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x72EE830)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x72EDA00)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG___INIT_OFFSET UNITYSDK_OFFSET(0x72EDF30)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x72ED740)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcFurScoreCriteriaCfg_TypeDefinitionIndex = 37024;

	struct alignas(4) BNpcFurScoreCriteriaCfg
	{
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg>*>*>** StaticGet__criterialCfgMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg>*>*>**)Il2CppClass::FromTypeDefinitionIndex(BNpcFurScoreCriteriaCfg_TypeDefinitionIndex)->GetStaticField(0x1D790, 2);
		}
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean score_method_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_SCORE_METHOD_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* get_StyleBaseScoreMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET_STYLEBASESCOREMAP_OFFSET))(this);
		}

		::System::Boolean score_category_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_SCORE_CATEGORY_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean paramstr_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_PARAMSTR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean score_type_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_SCORE_TYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_score_type()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET_SCORE_TYPE_OFFSET))(this);
		}

		::System::Boolean paramstr_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_PARAMSTR_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg>* GetCriterialCfgByOrderIdAndCategory(::System::UInt32 EB24717E1A9C4785, ::System::String* AF949F9195C8A1B0)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg>*(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GETCRITERIALCFGBYORDERIDANDCATEGORY_OFFSET))(EB24717E1A9C4785, AF949F9195C8A1B0);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_score_method()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET_SCORE_METHOD_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* get_CozyBaseScoreMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET_COZYBASESCOREMAP_OFFSET))(this);
		}

		::System::Boolean score_category_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_SCORE_CATEGORY_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		static ::System::Void ClearCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_CLEARCACHE_OFFSET))();
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* Getapply_quest_id_list()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GETAPPLY_QUEST_ID_LIST_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_score_category()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET_SCORE_CATEGORY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg, ::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfgEx* get__ex()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfgEx*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET__EX_OFFSET))(this);
		}

		::System::String* get_paramstr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET_PARAMSTR_OFFSET))(this);
		}

		::System::Int32 get_apply_quest_id_listLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET_APPLY_QUEST_ID_LISTLENGTH_OFFSET))(this);
		}

		::System::Int32 apply_quest_id_list(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_APPLY_QUEST_ID_LIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET___POS_OFFSET))(this);
		}

		static ::System::Void InitCriterialCfgMap()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_INITCRITERIALCFGMAP_OFFSET))();
		}

		::System::Boolean score_method_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_SCORE_METHOD_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean score_type_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_SCORE_TYPE_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg, ::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECRITERIACFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
