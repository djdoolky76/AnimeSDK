#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlanetTextureCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x82A6D90)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82A70C0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x82A6FB0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x82A6D50)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x82A6AE0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x82A64B0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x82A68D0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x82A6D80)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x82A64C0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82A7190)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x82A6AF0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82A6A10)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x82A6760)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x82A6E30)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x82A6560)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x82A6BC0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x82A6950)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlanetTextureCfgTable_TypeDefinitionIndex = 28625;

	struct alignas(4) BPlanetTextureCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlanetTextureCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetTextureCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlanetTextureCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetTextureCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetTextureCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetTextureCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlanetTextureCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlanetTextureCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetTextureCfgTable, ::miHoYo::HYG::ExcelData::BPlanetTextureCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlanetTextureCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlanetTextureCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetTextureCfgTable, ::miHoYo::HYG::ExcelData::BPlanetTextureCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BPlanetTextureCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetTextureCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BPlanetTextureCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetTextureCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlanetTextureCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlanetTextureCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlanetTextureCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetTextureCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetTextureCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetTextureCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTEXTURECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
