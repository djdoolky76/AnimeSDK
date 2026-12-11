#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTreePlantCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C76EC0)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C76C80)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6C77030)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6C77000)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C77150)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C76830)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C767B0)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C77140)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6C76F60)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C77160)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C76D50)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C77530)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C773C0)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6C76B00)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6C76840)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C77230)
#define MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6C76A40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTreePlantCfgTable_TypeDefinitionIndex = 34002;

	struct alignas(4) BTreePlantCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTreePlantCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BTreePlantCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BTreePlantCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BTreePlantCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTreePlantCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreePlantCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreePlantCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreePlantCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTreePlantCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTreePlantCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTreePlantCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTreePlantCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreePlantCfgTable, ::miHoYo::HYG::ExcelData::BTreePlantCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BTreePlantCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTreePlantCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTreePlantCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreePlantCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreePlantCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreePlantCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTreePlantCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTreePlantCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreePlantCfgTable, ::miHoYo::HYG::ExcelData::BTreePlantCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREEPLANTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
