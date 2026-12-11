#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPhotoMappingCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6691CB0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6691AD0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6691BA0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6692040)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6692020)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6691870)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6691680)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6692030)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6691470)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6691D50)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6691700)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6692070)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6691510)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6692140)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6691E20)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6691880)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6691A10)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPhotoMappingCfgTable_TypeDefinitionIndex = 30945;

	struct alignas(4) BPhotoMappingCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPhotoMappingCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoMappingCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoMappingCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoMappingCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPhotoMappingCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoMappingCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoMappingCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoMappingCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPhotoMappingCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPhotoMappingCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPhotoMappingCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPhotoMappingCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPhotoMappingCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPhotoMappingCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoMappingCfgTable, ::miHoYo::HYG::ExcelData::BPhotoMappingCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BPhotoMappingCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BPhotoMappingCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPhotoMappingCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPhotoMappingCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoMappingCfgTable, ::miHoYo::HYG::ExcelData::BPhotoMappingCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BPhotoMappingCfg RowsByKey(::System::UInt32 F79C7F468360CD85)
		{
			return ((::miHoYo::HYG::ExcelData::BPhotoMappingCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFGTABLE_ROWSBYKEY_OFFSET))(this, F79C7F468360CD85);
		}
	};
}
