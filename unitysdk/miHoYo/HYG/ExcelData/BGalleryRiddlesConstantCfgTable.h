#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGalleryRiddlesConstantCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x694BDC0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x694B830)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x694BB30)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x694B540)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x694C020)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x694BDB0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x694B6E0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x694B900)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x694BA90)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x694C230)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x694B570)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x694BC40)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x694B760)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x694B910)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x694C030)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x694BE90)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x694B480)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGalleryRiddlesConstantCfgTable_TypeDefinitionIndex = 32308;

	struct alignas(4) BGalleryRiddlesConstantCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfgTable, ::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfgTable, ::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESCONSTANTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
