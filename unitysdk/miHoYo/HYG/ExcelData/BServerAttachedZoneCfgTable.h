#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BServerAttachedZoneCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A26560)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A26FF0)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6A26EE0)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6A268F0)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A268D0)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A268E0)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A26600)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A26680)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6A27190)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A26760)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A26690)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A270C0)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A26B70)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6A27230)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6A26CE0)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A26920)
#define MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6A26AB0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BServerAttachedZoneCfgTable_TypeDefinitionIndex = 32893;

	struct alignas(4) BServerAttachedZoneCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BServerAttachedZoneCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BServerAttachedZoneCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BServerAttachedZoneCfgTable, ::miHoYo::HYG::ExcelData::BServerAttachedZoneCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BServerAttachedZoneCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BServerAttachedZoneCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BServerAttachedZoneCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BServerAttachedZoneCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BServerAttachedZoneCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BServerAttachedZoneCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BServerAttachedZoneCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BServerAttachedZoneCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BServerAttachedZoneCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BServerAttachedZoneCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BServerAttachedZoneCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BServerAttachedZoneCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BServerAttachedZoneCfgTable, ::miHoYo::HYG::ExcelData::BServerAttachedZoneCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg RowsByKey(::System::UInt32 EDE1040BE675FA50)
		{
			return ((::miHoYo::HYG::ExcelData::BServerAttachedZoneCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSERVERATTACHEDZONECFGTABLE_ROWSBYKEY_OFFSET))(this, EDE1040BE675FA50);
		}
	};
}
