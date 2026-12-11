#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThidClassifyCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x62D51F0)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x62D4A70)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x62D5400)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x62D4CC0)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x62D4B40)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x62D5060)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x62D49F0)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x62D4920)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x62D4DC0)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62D5290)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x62D4850)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62D4CF0)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x62D4B50)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x62D5070)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x62D4E60)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x62D5510)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x62D4930)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BThidClassifyCfgTable_TypeDefinitionIndex = 28787;

	struct alignas(4) BThidClassifyCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BThidClassifyCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThidClassifyCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThidClassifyCfgTable, ::miHoYo::HYG::ExcelData::BThidClassifyCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BThidClassifyCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThidClassifyCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThidClassifyCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThidClassifyCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BThidClassifyCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThidClassifyCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThidClassifyCfgTable, ::miHoYo::HYG::ExcelData::BThidClassifyCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThidClassifyCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BThidClassifyCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThidClassifyCfg RowsByKey(::System::UInt32 F75578D81EB0CBCA)
		{
			return ((::miHoYo::HYG::ExcelData::BThidClassifyCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_ROWSBYKEY_OFFSET))(this, F75578D81EB0CBCA);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BThidClassifyCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThidClassifyCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThidClassifyCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThidClassifyCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BThidClassifyCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BThidClassifyCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BThidClassifyCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BThidClassifyCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
