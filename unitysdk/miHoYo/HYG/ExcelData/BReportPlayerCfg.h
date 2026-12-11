#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D6C1E0)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D6BE20)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6D6BF00)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x6D6BA20)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x6D6B850)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6D6B8F0)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GET_SHOW_OFFSET UNITYSDK_OFFSET(0x6D6C550)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GET_TEXTID_TEXT_OFFSET UNITYSDK_OFFSET(0x6D6B9A0)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x6D6C050)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6D6B990)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6D6BEF0)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6D6BC30)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6D6CA00)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D6C5F0)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6D6B270)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D6C110)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6D6BCB0)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6D6B6C0)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6D6BB70)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6D6B340)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6D6C760)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6D6C2B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BReportPlayerCfg_TypeDefinitionIndex = 26766;

	struct alignas(4) BReportPlayerCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BReportPlayerCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BReportPlayerCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReportPlayerCfg, ::miHoYo::HYG::ExcelData::BReportPlayerCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BReportPlayerCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B1A9674916F78E29, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BReportPlayerCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B1A9674916F78E29, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_groupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GET_GROUPID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GET___BB_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_text()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GET_TEXTID_TEXT_OFFSET))(this);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GETSUBKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BReportPlayerCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BReportPlayerCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BReportPlayerCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReportPlayerCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReportPlayerCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReportPlayerCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_text()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GET_TEXT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BReportPlayerCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BReportPlayerCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReportPlayerCfg, ::miHoYo::HYG::ExcelData::BReportPlayerCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B1A9674916F78E29, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, B1A9674916F78E29, FA2DC7BEF762974A);
		}

		::System::UInt32 get_show()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GET_SHOW_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BReportPlayerCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReportPlayerCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReportPlayerCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReportPlayerCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B1A9674916F78E29, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, B1A9674916F78E29, FA2DC7BEF762974A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFG_GET___POS_OFFSET))(this);
		}
	};
}
