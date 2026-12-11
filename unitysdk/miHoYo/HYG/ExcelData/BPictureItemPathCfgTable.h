#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPictureItemPathCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CE8EA0)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7CE84E0)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7CE9020)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7CE8F40)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7CE82E0)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7CE87F0)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7CE8460)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7CE8F70)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7CE8F80)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CE8B80)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7CE8680)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CE85B0)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7CE82F0)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7CE8A00)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7CE8800)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7CE8C50)
#define MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7CE8DE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPictureItemPathCfgTable_TypeDefinitionIndex = 38741;

	struct alignas(4) BPictureItemPathCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPictureItemPathCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPictureItemPathCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPictureItemPathCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPictureItemPathCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPictureItemPathCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPictureItemPathCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPictureItemPathCfgTable, ::miHoYo::HYG::ExcelData::BPictureItemPathCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPictureItemPathCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPictureItemPathCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPictureItemPathCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPictureItemPathCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPictureItemPathCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BPictureItemPathCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BPictureItemPathCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BPictureItemPathCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPictureItemPathCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPictureItemPathCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPictureItemPathCfgTable, ::miHoYo::HYG::ExcelData::BPictureItemPathCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BPictureItemPathCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPictureItemPathCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPictureItemPathCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPictureItemPathCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPICTUREITEMPATHCFGTABLE_GETROWS_OFFSET))(this);
		}
	};
}
