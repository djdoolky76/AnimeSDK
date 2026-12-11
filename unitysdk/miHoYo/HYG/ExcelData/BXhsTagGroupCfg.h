#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E2F0B0)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E2F960)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7E2EA70)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GETTAGS_OFFSET UNITYSDK_OFFSET(0x7E2E960)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7E2EBC0)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GET_RANK_OFFSET UNITYSDK_OFFSET(0x7E2F8C0)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GET_TAGSLENGTH_OFFSET UNITYSDK_OFFSET(0x7E2E850)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GET_TEXTID_TITLE_OFFSET UNITYSDK_OFFSET(0x7E2F6A0)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x7E2F5E0)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x7E2F540)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E2F200)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E2E880)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E2F180)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E2F7E0)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E2FA30)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E2E890)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E2F7F0)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E2F210)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_TAGS_OFFSET UNITYSDK_OFFSET(0x7E2F380)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E2EF20)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7E2F720)
#define MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7E2EC60)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BXhsTagGroupCfg_TypeDefinitionIndex = 39474;

	struct alignas(4) BXhsTagGroupCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_tagsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GET_TAGSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BXhsTagGroupCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsTagGroupCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsTagGroupCfg, ::miHoYo::HYG::ExcelData::BXhsTagGroupCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Gettags()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GETTAGS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BXhsTagGroupCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsTagGroupCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BXhsTagGroupCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsTagGroupCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsTagGroupCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsTagGroupCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 tags(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_TAGS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GET_TYPE_OFFSET))(this);
		}

		::System::String* get_title()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GET_TITLE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BXhsTagGroupCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsTagGroupCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GET___POS_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_title()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GET_TEXTID_TITLE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BXhsTagGroupCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsTagGroupCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsTagGroupCfg, ::miHoYo::HYG::ExcelData::BXhsTagGroupCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_rank()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GET_RANK_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BXhsTagGroupCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsTagGroupCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsTagGroupCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsTagGroupCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTAGGROUPCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
