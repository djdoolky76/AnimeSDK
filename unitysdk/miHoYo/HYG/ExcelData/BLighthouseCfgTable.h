#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLighthouseCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FC8BA0)
#define MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7FC8AD0)
#define MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7FC8780)
#define MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7FC8A90)
#define MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7FC9230)
#define MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7FC8AC0)
#define MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7FC8940)
#define MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7FC8890)
#define MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7FC88A0)
#define MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FC90C0)
#define MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7FC89C0)
#define MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FC9300)
#define MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7FC8C70)
#define MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7FC8D40)
#define MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7FC8EC0)
#define MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7FC9470)
#define MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7FC9240)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLighthouseCfgTable_TypeDefinitionIndex = 40185;

	struct alignas(4) BLighthouseCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLighthouseCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLighthouseCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLighthouseCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLighthouseCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLighthouseCfgTable, ::miHoYo::HYG::ExcelData::BLighthouseCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLighthouseCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLighthouseCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLighthouseCfgTable, ::miHoYo::HYG::ExcelData::BLighthouseCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BLighthouseCfg RowsByKey(::System::UInt32 AFCA217CCD52065C)
		{
			return ((::miHoYo::HYG::ExcelData::BLighthouseCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_ROWSBYKEY_OFFSET))(this, AFCA217CCD52065C);
		}

		::miHoYo::HYG::ExcelData::BLighthouseCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BLighthouseCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLighthouseCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLighthouseCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLighthouseCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLighthouseCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLighthouseCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLighthouseCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLighthouseCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLighthouseCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BLighthouseCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLighthouseCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIGHTHOUSECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
