#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CDA2C0)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6CDA460)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6CDA540)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_GET_DYECONSUMPTIONCOUNT_OFFSET UNITYSDK_OFFSET(0x6CDA690)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_GET_DYECONSUMPTIONID_OFFSET UNITYSDK_OFFSET(0x6CD9D20)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_GET_RANK_OFFSET UNITYSDK_OFFSET(0x6CDA210)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6CDA530)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6CDA2B0)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6CD9CA0)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6CDA730)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CD9B30)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6CD9A60)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CDA740)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6CDA390)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6CDA080)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6CD99A0)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6CD9DC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFurnDyeingPriceCfg_TypeDefinitionIndex = 34233;

	struct alignas(4) BFurnDyeingPriceCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFurnDyeingPriceCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFurnDyeingPriceCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnDyeingPriceCfg, ::miHoYo::HYG::ExcelData::BFurnDyeingPriceCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFurnDyeingPriceCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnDyeingPriceCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnDyeingPriceCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnDyeingPriceCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_dyeconsumptionid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_GET_DYECONSUMPTIONID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFurnDyeingPriceCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A38A8C864A0A0DF7, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFurnDyeingPriceCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A38A8C864A0A0DF7, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_rank()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_GET_RANK_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFurnDyeingPriceCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFurnDyeingPriceCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnDyeingPriceCfg, ::miHoYo::HYG::ExcelData::BFurnDyeingPriceCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFurnDyeingPriceCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFurnDyeingPriceCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_dyeconsumptioncount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_GET_DYECONSUMPTIONCOUNT_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFurnDyeingPriceCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnDyeingPriceCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnDyeingPriceCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnDyeingPriceCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGPRICECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
