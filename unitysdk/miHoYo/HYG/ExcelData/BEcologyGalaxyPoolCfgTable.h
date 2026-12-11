#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEcologyGalaxyPoolCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x74234E0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74231A0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7422BF0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7422690)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7423340)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x74227A0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7423580)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7422930)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x74227B0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7423100)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7422B20)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x74227C0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7423370)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7423270)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7422DE0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x74229B0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7423790)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7423590)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7422F70)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7422D20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEcologyGalaxyPoolCfgTable_TypeDefinitionIndex = 37372;

	struct alignas(4) BEcologyGalaxyPoolCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsLowerBound(::System::UInt32 E8ACB01045FACFD7)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, E8ACB01045FACFD7);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfgTable, ::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg>* GetRows_1(::System::UInt32 E8ACB01045FACFD7)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_GETROWS_1_OFFSET))(this, E8ACB01045FACFD7);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg RowsByKey(::System::UInt32 E8ACB01045FACFD7, ::System::UInt32 FC34734FDDEA1A17)
		{
			return ((::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_ROWSBYKEY_OFFSET))(this, E8ACB01045FACFD7, FC34734FDDEA1A17);
		}

		/*
		::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfgTable, ::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 E8ACB01045FACFD7)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, E8ACB01045FACFD7);
		}
	};
}
