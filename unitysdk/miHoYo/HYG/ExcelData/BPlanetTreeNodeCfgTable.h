#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlanetTreeNodeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x62BAE60)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x62BB4D0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x62BB250)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x62BAFD0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x62BABD0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x62BABC0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x62BABE0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x62BA8C0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x62BAB20)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62BB5A0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x62BB180)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62BB360)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x62BAF00)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x62BB000)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x62BAC60)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x62BA8D0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x62BAA60)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlanetTreeNodeCfgTable_TypeDefinitionIndex = 26429;

	struct alignas(4) BPlanetTreeNodeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfgTable, ::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfgTable, ::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREENODECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
