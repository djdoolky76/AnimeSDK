#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_BLUEPRINTTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CB4B90)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_BLUEPRINTTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6CB44E0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CB3E20)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6CB41B0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6CB4750)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_GET_BLUEPRINTTYPE_OFFSET UNITYSDK_OFFSET(0x6CB3F70)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6CB48A0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_GET_PARAMSLIST_OFFSET UNITYSDK_OFFSET(0x6CB45A0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6CB3FB0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6CB44D0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6CB3EF0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6CB4A10)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CB4CC0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6CB4A20)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CB4940)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6CB45E0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_PARAMSLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CB4080)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_PARAMSLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6CB3FC0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6CB4280)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6CB4410)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6CB4D90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBlueprintRangeCfg_TypeDefinitionIndex = 34163;

	struct alignas(4) BBlueprintRangeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_blueprinttype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_GET_BLUEPRINTTYPE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean paramslist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_PARAMSLIST_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean paramslist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_PARAMSLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BBlueprintRangeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBlueprintRangeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean blueprinttype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_BLUEPRINTTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_paramslist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_GET_PARAMSLIST_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBlueprintRangeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintRangeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintRangeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintRangeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBlueprintRangeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBlueprintRangeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintRangeCfg, ::miHoYo::HYG::ExcelData::BBlueprintRangeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBlueprintRangeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintRangeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintRangeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintRangeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean blueprinttype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_BLUEPRINTTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBlueprintRangeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBlueprintRangeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintRangeCfg, ::miHoYo::HYG::ExcelData::BBlueprintRangeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BBlueprintRangeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BBlueprintRangeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/
	};
}
