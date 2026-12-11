#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSTOCKCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7078FF0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x70792F0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7079100)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFG_GET_OWNERID_OFFSET UNITYSDK_OFFSET(0x7079250)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFG_GET_STOCKID_OFFSET UNITYSDK_OFFSET(0x7078A00)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFG_GET_STOCKNAME_OFFSET UNITYSDK_OFFSET(0x70793C0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFG_GET_STOCKSPACEID_OFFSET UNITYSDK_OFFSET(0x70790C0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFG_GET_STOCKTYPE_OFFSET UNITYSDK_OFFSET(0x7078C90)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7078090)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7078EB0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7078C10)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7078EA0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7078AA0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7078160)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7078D30)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7078420)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFG_STOCKNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x70782F0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFG_STOCKNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x70784F0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFG_STOCKSPACEID_EQUALS_OFFSET UNITYSDK_OFFSET(0x7078EC0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFG_STOCKSPACEID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x70780A0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7078870)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7078230)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x70785B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStockCfg_TypeDefinitionIndex = 35611;

	struct alignas(4) BStockCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean stockspaceid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFG_STOCKSPACEID_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStockCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStockCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStockCfg, ::miHoYo::HYG::ExcelData::BStockCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean stockname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFG_STOCKNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStockCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStockCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStockCfg, ::miHoYo::HYG::ExcelData::BStockCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean stockname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFG_STOCKNAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BStockCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B4A5351ECC6E463A, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BStockCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B4A5351ECC6E463A, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStockCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStockCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStockCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStockCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_stocktype()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFG_GET_STOCKTYPE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStockCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStockCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStockCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStockCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean stockspaceid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFG_STOCKSPACEID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_stockspaceid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFG_GET_STOCKSPACEID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_ownerid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFG_GET_OWNERID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStockCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStockCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_stockname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFG_GET_STOCKNAME_OFFSET))(this);
		}

		::System::UInt32 get_stockid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFG_GET_STOCKID_OFFSET))(this);
		}
	};
}
