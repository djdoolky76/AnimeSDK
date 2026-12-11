#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BVisitCodeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x814AD60)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x814B150)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x814AAD0)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x814B120)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x814AE30)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x814B110)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x814A6A0)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x814A8B0)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x814A8C0)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x814B040)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x814A530)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x814A960)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x814A7E0)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x814ABE0)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x814AE40)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x814B220)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x814A720)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BVisitCodeCfgTable_TypeDefinitionIndex = 27853;

	struct alignas(4) BVisitCodeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BVisitCodeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVisitCodeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVisitCodeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVisitCodeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BVisitCodeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BVisitCodeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVisitCodeCfgTable, ::miHoYo::HYG::ExcelData::BVisitCodeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BVisitCodeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVisitCodeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVisitCodeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVisitCodeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BVisitCodeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BVisitCodeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BVisitCodeCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BVisitCodeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BVisitCodeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BVisitCodeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BVisitCodeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BVisitCodeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVisitCodeCfgTable, ::miHoYo::HYG::ExcelData::BVisitCodeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BVisitCodeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BVisitCodeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
