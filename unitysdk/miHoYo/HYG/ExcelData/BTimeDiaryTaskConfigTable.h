#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTimeDiaryTaskConfig.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DC7CB0)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6DC6FA0)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6DC7890)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6DC6AF0)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6DC7C80)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6DC7C70)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6DC74D0)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6DC6D90)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6DC6E10)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6DC71E0)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DC7BA0)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6DC7720)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DC74E0)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6DC6C20)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6DC6E20)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6DC75B0)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6DC7070)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6DC79A0)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6DC7280)
#define MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6DC7410)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTimeDiaryTaskConfigTable_TypeDefinitionIndex = 27007;

	struct alignas(4) BTimeDiaryTaskConfigTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfig>* GetRows(::System::Int32 B1A9674916F78E29)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfig>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_GETROWS_OFFSET))(this, B1A9674916F78E29);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfigTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfigTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfigTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfigTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfig RowsByKey(::System::Int32 B1A9674916F78E29)
		{
			return ((::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfig(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_ROWSBYKEY_OFFSET))(this, B1A9674916F78E29);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::Int32 B1A9674916F78E29)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_ROWSUPPERBOUND_OFFSET))(this, B1A9674916F78E29);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfigTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfigTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfigTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfigTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfigTable, ::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfigTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsLowerBound(::System::Int32 B1A9674916F78E29)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_ROWSLOWERBOUND_OFFSET))(this, B1A9674916F78E29);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfigTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfigTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfigTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfigTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfig>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfig>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_GETROWS_1_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfig Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfig(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfigTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfigTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfigTable, ::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfigTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMEDIARYTASKCONFIGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
