#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcThidClassifyCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x62B1220)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x62B0DC0)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x62B10D0)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x62B0690)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x62B0660)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x62B1200)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x62B1430)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x62B0910)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x62B1210)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x62B0B90)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62B12C0)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x62B1000)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62B07A0)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x62B0590)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x62B0C30)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x62B1440)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x62B0E90)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x62B0990)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x62B0340)
#define MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x62B04D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcThidClassifyCfgTable_TypeDefinitionIndex = 26403;

	struct alignas(4) BNpcThidClassifyCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BNpcThidClassifyCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcThidClassifyCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcThidClassifyCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcThidClassifyCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcThidClassifyCfgTable, ::miHoYo::HYG::ExcelData::BNpcThidClassifyCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcThidClassifyCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcThidClassifyCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcThidClassifyCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcThidClassifyCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcThidClassifyCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcThidClassifyCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BNpcThidClassifyCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcThidClassifyCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcThidClassifyCfg RowsByKey(::System::UInt32 F75578D81EB0CBCA, ::System::UInt32 F0C4195D45FF4AC5)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcThidClassifyCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_ROWSBYKEY_OFFSET))(this, F75578D81EB0CBCA, F0C4195D45FF4AC5);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F75578D81EB0CBCA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F75578D81EB0CBCA);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcThidClassifyCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcThidClassifyCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcThidClassifyCfgTable, ::miHoYo::HYG::ExcelData::BNpcThidClassifyCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcThidClassifyCfg>* GetRows_1(::System::UInt32 F75578D81EB0CBCA)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcThidClassifyCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_GETROWS_1_OFFSET))(this, F75578D81EB0CBCA);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcThidClassifyCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcThidClassifyCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcThidClassifyCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcThidClassifyCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F75578D81EB0CBCA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTHIDCLASSIFYCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F75578D81EB0CBCA);
		}
	};
}
