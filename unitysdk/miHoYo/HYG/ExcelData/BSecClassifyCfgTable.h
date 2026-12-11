#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSecClassifyCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8058A70)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8058B10)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x8058920)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x8058A30)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x8058BE0)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8058A60)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8058440)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x8058590)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x8058BF0)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8058EE0)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x80584C0)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8059050)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x80582D0)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x80587A0)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x80585A0)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8058D50)
#define MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x8058C90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSecClassifyCfgTable_TypeDefinitionIndex = 40498;

	struct alignas(4) BSecClassifyCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSecClassifyCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSecClassifyCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSecClassifyCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSecClassifyCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSecClassifyCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSecClassifyCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSecClassifyCfgTable, ::miHoYo::HYG::ExcelData::BSecClassifyCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSecClassifyCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BSecClassifyCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BSecClassifyCfg RowsByKey(::System::UInt32 B1570D346CD69924)
		{
			return ((::miHoYo::HYG::ExcelData::BSecClassifyCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_ROWSBYKEY_OFFSET))(this, B1570D346CD69924);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSecClassifyCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSecClassifyCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BSecClassifyCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSecClassifyCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSecClassifyCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSecClassifyCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSecClassifyCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSecClassifyCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSecClassifyCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSecClassifyCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSecClassifyCfgTable, ::miHoYo::HYG::ExcelData::BSecClassifyCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECCLASSIFYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
