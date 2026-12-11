#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D8A8F0)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7D8A190)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7D8ACF0)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7D8A2E0)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_GET_TEXTID_TOOLTIPNAME_OFFSET UNITYSDK_OFFSET(0x7D8A260)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_GET_TOOLTIPNAME_OFFSET UNITYSDK_OFFSET(0x7D8A830)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7D8AB70)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7D8AA90)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7D8A7B0)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7D8A180)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D8AB80)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7D8A9C0)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D8AAA0)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7D8A640)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7D89F30)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7D8A0C0)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7D8A380)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTooltipCfg_TypeDefinitionIndex = 39109;

	struct alignas(4) BTooltipCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BTooltipCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTooltipCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_GETHASHCODE_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_tooltipname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_GET_TEXTID_TOOLTIPNAME_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BTooltipCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BTooltipCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTooltipCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTooltipCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTooltipCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTooltipCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_tooltipname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_GET_TOOLTIPNAME_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTooltipCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTooltipCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTooltipCfg, ::miHoYo::HYG::ExcelData::BTooltipCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTooltipCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTooltipCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTooltipCfg, ::miHoYo::HYG::ExcelData::BTooltipCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTooltipCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTooltipCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTooltipCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTooltipCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFG_GETMAINKEY_OFFSET))(this);
		}
	};
}
