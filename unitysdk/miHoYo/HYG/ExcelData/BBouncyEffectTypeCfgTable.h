#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBouncyEffectTypeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x81206F0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x811FD40)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x81205D0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x8120320)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x811FAD0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x8120450)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x811FB00)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x811F8E0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x81206E0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x811FB10)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8120460)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8120050)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x811FE10)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x811F770)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x811F520)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x811FEE0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x811F960)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x8120120)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x811FBB0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x811F6B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBouncyEffectTypeCfgTable_TypeDefinitionIndex = 27728;

	struct alignas(4) BBouncyEffectTypeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg RowsByKey(::System::UInt32 F419B1EE69927FD4, ::System::UInt32 E25C60E91ED0F8C4)
		{
			return ((::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_ROWSBYKEY_OFFSET))(this, F419B1EE69927FD4, E25C60E91ED0F8C4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 F419B1EE69927FD4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F419B1EE69927FD4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfgTable, ::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsLowerBound(::System::UInt32 F419B1EE69927FD4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F419B1EE69927FD4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfgTable, ::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg>* GetRows(::System::UInt32 F419B1EE69927FD4)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_GETROWS_OFFSET))(this, F419B1EE69927FD4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
