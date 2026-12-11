#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6657820)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6659270)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6659340)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_LABELEMOTION_OFFSET UNITYSDK_OFFSET(0x6657780)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_LABELSOURCE_OFFSET UNITYSDK_OFFSET(0x6657B80)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_LABELSTYLE_OFFSET UNITYSDK_OFFSET(0x6658FB0)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x66580C0)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_NPCTALK_OFFSET UNITYSDK_OFFSET(0x6658BC0)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_ORDERINDEX_OFFSET UNITYSDK_OFFSET(0x66591D0)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_TEXTID_UNLOCKTEXT_OFFSET UNITYSDK_OFFSET(0x6658F20)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_UNLOCKINDEX_OFFSET UNITYSDK_OFFSET(0x6658570)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_UNLOCKPARAM_OFFSET UNITYSDK_OFFSET(0x6658530)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_UNLOCKTEXT_OFFSET UNITYSDK_OFFSET(0x6659050)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_UNLOCKVALUE_OFFSET UNITYSDK_OFFSET(0x6657970)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_UNLOCKWAY_OFFSET UNITYSDK_OFFSET(0x66589D0)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6658A70)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6658FA0)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66578F0)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6658BB0)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_LABELSOURCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6658400)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_LABELSOURCE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6659110)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66586D0)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6657BC0)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6658900)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6657A10)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_UNLOCKPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x6658A80)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_UNLOCKPARAM_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6658840)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6657F30)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6658610)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6658C60)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6658160)
#define MIHOYO_HYG_EXCELDATA_BNPCLABELCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6657C90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcLabelCfg_TypeDefinitionIndex = 30854;

	struct alignas(4) BNpcLabelCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_labelemotion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_LABELEMOTION_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_unlockvalue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_UNLOCKVALUE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcLabelCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcLabelCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcLabelCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcLabelCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_labelsource()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_LABELSOURCE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcLabelCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcLabelCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcLabelCfg, ::miHoYo::HYG::ExcelData::BNpcLabelCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_NPCID_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		::System::Boolean labelsource_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_LABELSOURCE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_unlockparam()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_UNLOCKPARAM_OFFSET))(this);
		}

		::System::UInt32 get_unlockindex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_UNLOCKINDEX_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcLabelCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcLabelCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcLabelCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcLabelCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcLabelCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcLabelCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean unlockparam_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_UNLOCKPARAM_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcLabelCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcLabelCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcLabelCfg, ::miHoYo::HYG::ExcelData::BNpcLabelCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_unlockway()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_UNLOCKWAY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean unlockparam_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_UNLOCKPARAM_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt64 get_npctalk()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_NPCTALK_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcLabelCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcLabelCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}
		*/

		::EEF2130EE90ED77F get_textid_unlocktext()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_TEXTID_UNLOCKTEXT_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_labelstyle()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_LABELSTYLE_OFFSET))(this);
		}

		::System::String* get_unlocktext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_UNLOCKTEXT_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean labelsource_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_LABELSOURCE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_orderindex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GET_ORDERINDEX_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLABELCFG_GETMAINKEY_OFFSET))(this);
		}
	};
}
