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

#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_CATEGORYIDS_OFFSET UNITYSDK_OFFSET(0x7FC6B50)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FC6710)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GETCATEGORYIDS_OFFSET UNITYSDK_OFFSET(0x7FC72F0)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7FC5E70)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7FC7110)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x7FC7070)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET_CATEGORYIDSLENGTH_OFFSET UNITYSDK_OFFSET(0x7FC5E40)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x7FC74C0)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7FC65B0)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7FC7400)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET_RANK_OFFSET UNITYSDK_OFFSET(0x7FC6E60)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET_TAGID_OFFSET UNITYSDK_OFFSET(0x7FC6D10)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x7FC7260)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x7FC6DB0)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7FC6150)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7FC72E0)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7FC60D0)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7FC6E50)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FC68B0)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7FC5F40)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FC69E0)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7FC67E0)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FC6F00)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7FC6000)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7FC6420)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7FC6650)
#define MIHOYO_HYG_EXCELDATA_BXHSTABCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7FC6160)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BXhsTabCfg_TypeDefinitionIndex = 40178;

	struct alignas(4) BXhsTabCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_categoryidsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET_CATEGORYIDSLENGTH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BXhsTabCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsTabCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsTabCfg, ::miHoYo::HYG::ExcelData::BXhsTabCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BXhsTabCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsTabCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BXhsTabCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsTabCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsTabCfg, ::miHoYo::HYG::ExcelData::BXhsTabCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BXhsTabCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsTabCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsTabCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsTabCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 categoryids(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_CATEGORYIDS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::UInt32 get_tagid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET_TAGID_OFFSET))(this);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET_TYPE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_rank()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET_RANK_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BXhsTabCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsTabCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsTabCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsTabCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_activityid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BXhsTabCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsTabCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getcategoryids()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GETCATEGORYIDS_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET_NAME_OFFSET))(this);
		}

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSTABCFG_GET_ICON_OFFSET))(this);
		}
	};
}
