#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHairDyeingTabCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D46720)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D45FF0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6D46190)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6D466F0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6D45C10)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6D466E0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6D46410)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6D46490)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6D45B70)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D462A0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6D460C0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D46570)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6D464A0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6D45C20)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6D45970)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6D45DA0)
#define MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6D45F30)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHairDyeingTabCfgTable_TypeDefinitionIndex = 34475;

	struct alignas(4) BHairDyeingTabCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BHairDyeingTabCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BHairDyeingTabCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHairDyeingTabCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BHairDyeingTabCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		::miHoYo::HYG::ExcelData::BHairDyeingTabCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHairDyeingTabCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHairDyeingTabCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHairDyeingTabCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHairDyeingTabCfgTable, ::miHoYo::HYG::ExcelData::BHairDyeingTabCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHairDyeingTabCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHairDyeingTabCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHairDyeingTabCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHairDyeingTabCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHairDyeingTabCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHairDyeingTabCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHairDyeingTabCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHairDyeingTabCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHairDyeingTabCfgTable, ::miHoYo::HYG::ExcelData::BHairDyeingTabCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHairDyeingTabCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHairDyeingTabCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHairDyeingTabCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHairDyeingTabCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHAIRDYEINGTABCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
