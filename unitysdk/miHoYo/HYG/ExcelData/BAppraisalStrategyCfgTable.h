#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAppraisalStrategyCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x62870C0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x62869A0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x62872E0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x62865A0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6286EB0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6286EA0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6286BE0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6287200)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6287160)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6287210)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6286D30)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6286C60)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6286A70)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6286820)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6286EC0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x62865D0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6286760)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAppraisalStrategyCfgTable_TypeDefinitionIndex = 26298;

	struct alignas(4) BAppraisalStrategyCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BAppraisalStrategyCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalStrategyCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BAppraisalStrategyCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalStrategyCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAppraisalStrategyCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalStrategyCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalStrategyCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalStrategyCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAppraisalStrategyCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAppraisalStrategyCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalStrategyCfgTable, ::miHoYo::HYG::ExcelData::BAppraisalStrategyCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAppraisalStrategyCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalStrategyCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalStrategyCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalStrategyCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAppraisalStrategyCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalStrategyCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAppraisalStrategyCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAppraisalStrategyCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalStrategyCfgTable, ::miHoYo::HYG::ExcelData::BAppraisalStrategyCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAppraisalStrategyCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAppraisalStrategyCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALSTRATEGYCFGTABLE_GETROWS_OFFSET))(this);
		}
	};
}
