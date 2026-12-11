#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcFavorPlanetCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BFB1F0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6BFAF10)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6BFB6E0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6BFAE40)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6BFAEF0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6BFAE30)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6BFAE70)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6BFAF00)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6BFAFE0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6BFB610)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6BFB080)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6BFB8C0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6BFB7F0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6BFB290)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6BFB410)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6BFBA30)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6BFAD70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcFavorPlanetCfgTable_TypeDefinitionIndex = 33692;

	struct alignas(4) BNpcFavorPlanetCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfgTable, ::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfgTable, ::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORPLANETCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
