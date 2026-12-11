#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDummyEntityMapCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F15DF0)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7F15CE0)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7F155F0)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7F15DB0)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7F15DE0)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7F16160)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7F15570)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7F16170)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7F15C40)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F16090)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7F15700)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F15400)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7F15330)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7F15AC0)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7F15E90)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7F15870)
#define MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7F15A00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDummyEntityMapCfgTable_TypeDefinitionIndex = 39720;

	struct alignas(4) BDummyEntityMapCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDummyEntityMapCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDummyEntityMapCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDummyEntityMapCfgTable, ::miHoYo::HYG::ExcelData::BDummyEntityMapCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDummyEntityMapCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDummyEntityMapCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDummyEntityMapCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDummyEntityMapCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDummyEntityMapCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDummyEntityMapCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDummyEntityMapCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDummyEntityMapCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDummyEntityMapCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDummyEntityMapCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BDummyEntityMapCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDummyEntityMapCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BDummyEntityMapCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BDummyEntityMapCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDummyEntityMapCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BDummyEntityMapCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDummyEntityMapCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDummyEntityMapCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDummyEntityMapCfgTable, ::miHoYo::HYG::ExcelData::BDummyEntityMapCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDUMMYENTITYMAPCFGTABLE_GET___POS_OFFSET))(this);
		}
	};
}
