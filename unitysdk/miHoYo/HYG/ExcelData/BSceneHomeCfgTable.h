#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSceneHomeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x66638C0)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6664120)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6664010)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6663B80)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6663DC0)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6663AD0)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6663840)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6663BB0)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6663AE0)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6663960)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x66633A0)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6663EA0)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6663DD0)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x66636C0)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6663BC0)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6663470)
#define MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6663600)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSceneHomeCfgTable_TypeDefinitionIndex = 30887;

	struct alignas(4) BSceneHomeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSceneHomeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSceneHomeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSceneHomeCfgTable, ::miHoYo::HYG::ExcelData::BSceneHomeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BSceneHomeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSceneHomeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BSceneHomeCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BSceneHomeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSceneHomeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSceneHomeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSceneHomeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSceneHomeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSceneHomeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BSceneHomeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSceneHomeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSceneHomeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSceneHomeCfgTable, ::miHoYo::HYG::ExcelData::BSceneHomeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSceneHomeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSceneHomeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSceneHomeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSceneHomeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSceneHomeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSceneHomeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCENEHOMECFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
