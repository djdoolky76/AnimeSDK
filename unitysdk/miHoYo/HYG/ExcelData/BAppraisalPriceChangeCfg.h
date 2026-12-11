#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_CHANGETEXT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E39890)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_CHANGETEXT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E3A480)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E3A610)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6E39F90)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6E3A060)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_GET_CHANGEPERCENTAGE_OFFSET UNITYSDK_OFFSET(0x6E3A730)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_GET_CHANGETEXT_OFFSET UNITYSDK_OFFSET(0x6E3A6E0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_GET_FEVERCHANGEPERCENTAGE_OFFSET UNITYSDK_OFFSET(0x6E39CA0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6E39C00)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6E39690)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6E3A1B0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6E39810)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6E3A720)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E39B30)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6E399C0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E3A540)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6E396A0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6E39D40)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6E39ED0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6E3A1C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAppraisalPriceChangeCfg_TypeDefinitionIndex = 34773;

	struct alignas(4) BAppraisalPriceChangeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAppraisalPriceChangeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalPriceChangeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalPriceChangeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalPriceChangeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean changetext_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_CHANGETEXT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAppraisalPriceChangeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalPriceChangeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalPriceChangeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalPriceChangeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAppraisalPriceChangeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAppraisalPriceChangeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalPriceChangeCfg, ::miHoYo::HYG::ExcelData::BAppraisalPriceChangeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_GET_ID_OFFSET))(this);
		}

		::System::Single get_feverchangepercentage()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_GET_FEVERCHANGEPERCENTAGE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BAppraisalPriceChangeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalPriceChangeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BAppraisalPriceChangeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalPriceChangeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean changetext_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_CHANGETEXT_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAppraisalPriceChangeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAppraisalPriceChangeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalPriceChangeCfg, ::miHoYo::HYG::ExcelData::BAppraisalPriceChangeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_changetext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_GET_CHANGETEXT_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_GET___POS_OFFSET))(this);
		}

		::System::Single get_changepercentage()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG_GET_CHANGEPERCENTAGE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICECHANGECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
