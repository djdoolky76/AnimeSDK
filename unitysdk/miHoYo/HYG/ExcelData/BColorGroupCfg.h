#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_COSTITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x675B950)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_COSTITEM_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x675B640)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_DYECONVERT_EQUALS_OFFSET UNITYSDK_OFFSET(0x675B700)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_DYECONVERT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x675BD50)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_DYEID_EQUALS_OFFSET UNITYSDK_OFFSET(0x675B510)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_DYEID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x675C6E0)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x675C7E0)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x675BFA0)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x675BAC0)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GET_COLORID_OFFSET UNITYSDK_OFFSET(0x675BC10)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GET_COSTITEM_OFFSET UNITYSDK_OFFSET(0x675B900)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GET_DRAWBYDYE_OFFSET UNITYSDK_OFFSET(0x675B470)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GET_DYECONVERT_OFFSET UNITYSDK_OFFSET(0x675BA80)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GET_DYEID_OFFSET UNITYSDK_OFFSET(0x675C7A0)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GET_EXCHANGE_OFFSET UNITYSDK_OFFSET(0x675C070)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GET_SORT_OFFSET UNITYSDK_OFFSET(0x675BCB0)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x675C280)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x675B460)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x675B3E0)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x675B940)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x675C110)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x675B830)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x675BE10)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x675B270)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x675C550)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG___INIT_OFFSET UNITYSDK_OFFSET(0x675BEE0)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x675C290)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BColorGroupCfg_TypeDefinitionIndex = 31439;

	struct alignas(4) BColorGroupCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BColorGroupCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorGroupCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorGroupCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorGroupCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_drawbydye()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GET_DRAWBYDYE_OFFSET))(this);
		}

		::System::Boolean dyeid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_DYEID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean costitem_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_COSTITEM_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean dyeconvert_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_DYECONVERT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BColorGroupCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BColorGroupCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorGroupCfg, ::miHoYo::HYG::ExcelData::BColorGroupCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_costitem()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GET_COSTITEM_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean costitem_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_COSTITEM_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_dyeconvert()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GET_DYECONVERT_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_sort()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GET_SORT_OFFSET))(this);
		}

		::System::Boolean dyeconvert_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_DYECONVERT_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BColorGroupCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BColorGroupCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorGroupCfg, ::miHoYo::HYG::ExcelData::BColorGroupCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_exchange()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GET_EXCHANGE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BColorGroupCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorGroupCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorGroupCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorGroupCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BColorGroupCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F259327ED316C676, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BColorGroupCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F259327ED316C676, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean dyeid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_DYEID_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BColorGroupCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BColorGroupCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_colorid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GET_COLORID_OFFSET))(this);
		}

		::System::String* get_dyeid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_GET_DYEID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
