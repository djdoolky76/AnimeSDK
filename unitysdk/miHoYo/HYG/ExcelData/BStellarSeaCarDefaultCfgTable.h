#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStellarSeaCarDefaultCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x71BF760)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x71BEE10)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x71BED00)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x71BE940)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x71BF040)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x71BEF60)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x71BEEE0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x71BFB00)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x71BF490)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71BFB10)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x71BF5F0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71BF800)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x71BEF70)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x71BF050)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x71BE970)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x71BF970)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x71BF530)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStellarSeaCarDefaultCfgTable_TypeDefinitionIndex = 36374;

	struct alignas(4) BStellarSeaCarDefaultCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfgTable, ::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfgTable, ::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARDEFAULTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
