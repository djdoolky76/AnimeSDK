#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEnvDiffData.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x63B75D0)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63B7FD0)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x63B7A20)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x63B76F0)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x63B7890)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x63B80A0)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x63B7670)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x63B7EF0)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x63B7530)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63B7F00)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63B7720)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63B80B0)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x63B7D80)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x63B78A0)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x63B7330)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x63B7B30)
#define MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE___INIT_OFFSET UNITYSDK_OFFSET(0x63B7CC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEnvDiffDataTable_TypeDefinitionIndex = 29371;

	struct alignas(4) BEnvDiffDataTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BEnvDiffData Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BEnvDiffData(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEnvDiffDataTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEnvDiffDataTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEnvDiffDataTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEnvDiffDataTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEnvDiffData RowsByKey(::System::UInt32 BFE28EEA5C84BA90)
		{
			return ((::miHoYo::HYG::ExcelData::BEnvDiffData(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_ROWSBYKEY_OFFSET))(this, BFE28EEA5C84BA90);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEnvDiffData>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEnvDiffData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BEnvDiffDataTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEnvDiffDataTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEnvDiffDataTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEnvDiffDataTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEnvDiffDataTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEnvDiffDataTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEnvDiffDataTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEnvDiffDataTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEnvDiffDataTable, ::miHoYo::HYG::ExcelData::BEnvDiffDataTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEnvDiffDataTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEnvDiffDataTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEnvDiffDataTable, ::miHoYo::HYG::ExcelData::BEnvDiffDataTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVDIFFDATATABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
