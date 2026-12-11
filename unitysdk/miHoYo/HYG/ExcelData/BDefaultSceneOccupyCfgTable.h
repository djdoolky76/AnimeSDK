#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDefaultSceneOccupyCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x67AC590)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x67ACB00)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x67AC6E0)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x67ACCB0)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x67ACCA0)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x67ACA50)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x67AC660)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x67ACA40)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x67ACA60)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67ACE60)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67ACBD0)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67AD140)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x67ACFD0)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x67ACCE0)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x67AD210)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x67AC7F0)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x67AC980)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDefaultSceneOccupyCfgTable_TypeDefinitionIndex = 31628;

	struct alignas(4) BDefaultSceneOccupyCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfgTable, ::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfgTable, ::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSCENEOCCUPYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
