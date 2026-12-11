#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAnimalCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CBE650)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7CBE700)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7CBE0D0)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7CBE4B0)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7CBE4A0)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7CBE6F0)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7CBE350)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7CBDE90)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7CBDF70)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CBE3D0)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7CBE1E0)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CBE4E0)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7CBDEA0)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7CBE960)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7CBEAE0)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7CBE7D0)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7CBE010)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAnimalCfgTable_TypeDefinitionIndex = 38626;

	struct alignas(4) BAnimalCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAnimalCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAnimalCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAnimalCfgTable, ::miHoYo::HYG::ExcelData::BAnimalCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAnimalCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAnimalCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAnimalCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAnimalCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAnimalCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAnimalCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAnimalCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAnimalCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAnimalCfgTable, ::miHoYo::HYG::ExcelData::BAnimalCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAnimalCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAnimalCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAnimalCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAnimalCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BAnimalCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAnimalCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BAnimalCfg RowsByKey(::System::UInt32 FCDDA1CD03698680)
		{
			return ((::miHoYo::HYG::ExcelData::BAnimalCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_ROWSBYKEY_OFFSET))(this, FCDDA1CD03698680);
		}

		::miHoYo::HYG::ExcelData::BAnimalCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BAnimalCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
