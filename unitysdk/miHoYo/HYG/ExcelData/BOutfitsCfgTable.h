#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BOutfitsCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F2E190)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7F2E240)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7F2DE60)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7F2DFF0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7F2E3C0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7F2E310)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7F2DF70)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7F2E230)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7F2E320)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F2E550)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7F2D870)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F2E020)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7F2DD90)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7F2E3D0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7F2DB90)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7F2D940)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7F2DAD0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BOutfitsCfgTable_TypeDefinitionIndex = 39793;

	struct alignas(4) BOutfitsCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BOutfitsCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOutfitsCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsCfgTable, ::miHoYo::HYG::ExcelData::BOutfitsCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BOutfitsCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BOutfitsCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BOutfitsCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BOutfitsCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BOutfitsCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOutfitsCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsCfgTable, ::miHoYo::HYG::ExcelData::BOutfitsCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BOutfitsCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BOutfitsCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BOutfitsCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BOutfitsCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BOutfitsCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BOutfitsCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
