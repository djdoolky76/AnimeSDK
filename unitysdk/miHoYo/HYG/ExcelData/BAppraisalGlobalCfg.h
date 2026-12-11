#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E7DCB0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E7DBE0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7E7E140)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7E7D3E0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7E7D740)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x7E7D490)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E7D530)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E7D480)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E7D360)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E7DBD0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E7D540)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7E7E080)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E7D670)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E7D1F0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E7DF10)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E7DE40)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E7DA40)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7E7DD80)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7E7D780)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAppraisalGlobalCfg_TypeDefinitionIndex = 27493;

	struct alignas(4) BAppraisalGlobalCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_value()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_GET_VALUE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg, ::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg, ::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFG_GETMAINKEY_OFFSET))(this);
		}
	};
}
