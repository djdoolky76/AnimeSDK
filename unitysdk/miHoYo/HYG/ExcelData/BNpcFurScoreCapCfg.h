#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_CAP_PARAM_STR_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F3C8D0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_CAP_PARAM_STR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7F3B910)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_CLEARCACHE_OFFSET UNITYSDK_OFFSET(0x7F3A810)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F3BCA0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GETCAPCFGBYORDERIDANDCATEGORY_OFFSET UNITYSDK_OFFSET(0x7F3AB50)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7F3BEF0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7F3CA10)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GET_CAP_PARAM_STR_OFFSET UNITYSDK_OFFSET(0x7F3C890)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7F3A980)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GET_QUEST_ID_OFFSET UNITYSDK_OFFSET(0x7F3B9D0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GET_SCORE_CATEGORY_OFFSET UNITYSDK_OFFSET(0x7F3BA70)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GET_SCORE_METHOD_OFFSET UNITYSDK_OFFSET(0x7F3C850)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GET_SCORE_TYPE_OFFSET UNITYSDK_OFFSET(0x7F3A7D0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7F3A8B0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7F3B710)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7F3B890)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7F3CA00)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_INITCAPCFGMAP_OFFSET UNITYSDK_OFFSET(0x7F3AD60)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F3C6E0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7F3BFC0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F3C4E0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7F3B720)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_SCORE_CATEGORY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F3AA20)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_SCORE_CATEGORY_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7F3BAB0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_SCORE_METHOD_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F3BB70)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_SCORE_METHOD_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7F3BD70)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_SCORE_TYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F3C5B0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_SCORE_TYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7F3BE30)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7F3C090)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7F3A8C0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7F3C220)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcFurScoreCapCfg_TypeDefinitionIndex = 39819;

	struct alignas(4) BNpcFurScoreCapCfg
	{
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg>*>*>** StaticGet__capCfgMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg>*>*>**)Il2CppClass::FromTypeDefinitionIndex(BNpcFurScoreCapCfg_TypeDefinitionIndex)->GetStaticField(0x20090, 2);
		}
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_score_type()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GET_SCORE_TYPE_OFFSET))(this);
		}

		static ::System::Void ClearCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_CLEARCACHE_OFFSET))();
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean score_category_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_SCORE_CATEGORY_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg>* GetCapCfgByOrderIdAndCategory(::System::UInt32 EB24717E1A9C4785, ::System::String* AF949F9195C8A1B0)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg>*(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GETCAPCFGBYORDERIDANDCATEGORY_OFFSET))(EB24717E1A9C4785, AF949F9195C8A1B0);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean cap_param_str_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_CAP_PARAM_STR_IS_EMPTY_OFFSET))(this);
		}

		static ::System::Void InitCapCfgMap()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_INITCAPCFGMAP_OFFSET))();
		}

		::System::String* get_score_category()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GET_SCORE_CATEGORY_OFFSET))(this);
		}

		::System::Boolean score_category_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_SCORE_CATEGORY_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean score_method_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_SCORE_METHOD_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean score_method_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_SCORE_METHOD_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_quest_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GET_QUEST_ID_OFFSET))(this);
		}

		::System::Boolean score_type_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_SCORE_TYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg, ::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg, ::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean score_type_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_SCORE_TYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_score_method()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GET_SCORE_METHOD_OFFSET))(this);
		}

		::System::String* get_cap_param_str()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GET_CAP_PARAM_STR_OFFSET))(this);
		}

		::System::Boolean cap_param_str_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_CAP_PARAM_STR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFG_GETMAINKEY_OFFSET))(this);
		}
	};
}
