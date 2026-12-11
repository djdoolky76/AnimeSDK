#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGlobalMemoryLetterCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7001780)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7000CF0)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7000FA0)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7000F60)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x70010B0)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7000F90)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x70012F0)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7001B30)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x70014E0)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7001180)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7000DC0)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7001370)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7000E90)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7001820)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7001580)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x70019A0)
#define MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x70010C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGlobalMemoryLetterCfgTable_TypeDefinitionIndex = 35336;

	struct alignas(4) BGlobalMemoryLetterCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfgTable, ::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfgTable, ::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALMEMORYLETTERCFGTABLE_GET___POS_OFFSET))(this);
		}
	};
}
