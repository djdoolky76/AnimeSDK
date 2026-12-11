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

#define MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_CLEARCACHE_OFFSET UNITYSDK_OFFSET(0x7E6EF80)
#define MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E6F210)
#define MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_GETCAPCFGBYORDERIDANDCATEGORY_OFFSET UNITYSDK_OFFSET(0x7E6F980)
#define MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E6EB30)
#define MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7E6E940)
#define MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_GET_CAP_OFFSET UNITYSDK_OFFSET(0x7E6EC00)
#define MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7E6EA90)
#define MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_GET_QUEST_ID_OFFSET UNITYSDK_OFFSET(0x7E6E860)
#define MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_GET_SCORE_CATEGORY_OFFSET UNITYSDK_OFFSET(0x7E6E900)
#define MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E6ED60)
#define MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E6ED70)
#define MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E6F190)
#define MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E6F970)
#define MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_INITCAPCFGMAP_OFFSET UNITYSDK_OFFSET(0x7E6DEB0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E6F020)
#define MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E6EEB0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E6F3B0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E6F2E0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_SCORE_CATEGORY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E6ED80)
#define MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_SCORE_CATEGORY_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7E6DDF0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E6F520)
#define MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7E6ECA0)
#define MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7E6F6B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcScoreComponentCapCfg_TypeDefinitionIndex = 27458;

	struct alignas(4) BNpcScoreComponentCapCfg
	{
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg>*>*>** StaticGet__capCfgMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg>*>*>**)Il2CppClass::FromTypeDefinitionIndex(BNpcScoreComponentCapCfg_TypeDefinitionIndex)->GetStaticField(0x1FD68, 2);
		}
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean score_category_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_SCORE_CATEGORY_IS_EMPTY_OFFSET))(this);
		}

		static ::System::Void InitCapCfgMap()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_INITCAPCFGMAP_OFFSET))();
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_cap()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_GET_CAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_GET_ID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean score_category_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_SCORE_CATEGORY_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg, ::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_quest_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_GET_QUEST_ID_OFFSET))(this);
		}

		static ::System::Void ClearCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_CLEARCACHE_OFFSET))();
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg, ::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_score_category()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_GET_SCORE_CATEGORY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg>* GetCapCfgByOrderIdAndCategory(::System::UInt32 EB24717E1A9C4785, ::System::String* AF949F9195C8A1B0)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg>*(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSCORECOMPONENTCAPCFG_GETCAPCFGBYORDERIDANDCATEGORY_OFFSET))(EB24717E1A9C4785, AF949F9195C8A1B0);
		}
		*/
	};
}
