#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityCalSignInCumulativeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x81EC760)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81EC0D0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x81EBFB0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x81EC830)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x81EC0C0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x81EC860)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x81EBE60)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x81EC9E0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x81EC270)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81EC9F0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81EBEE0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81EC870)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x81EC1A0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x81EBCE0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x81EC560)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x81EC310)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x81EC4A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BActivityCalSignInCumulativeCfgTable_TypeDefinitionIndex = 28230;

	struct alignas(4) BActivityCalSignInCumulativeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfgTable, ::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfgTable, ::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINCUMULATIVECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
