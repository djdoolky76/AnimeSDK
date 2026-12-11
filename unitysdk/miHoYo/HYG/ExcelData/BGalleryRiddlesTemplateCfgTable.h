#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGalleryRiddlesTemplateCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B8F6B0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6B8FA10)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6B8FFD0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6B8FE20)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6B8FD30)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6B8FD40)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6B8F780)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6B90250)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6B8F800)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6B90460)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6B900E0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6B8FD50)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6B8F8A0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6B8FE50)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6B90260)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6B8FAE0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6B8FC70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGalleryRiddlesTemplateCfgTable_TypeDefinitionIndex = 33441;

	struct alignas(4) BGalleryRiddlesTemplateCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfgTable, ::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfgTable, ::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYRIDDLESTEMPLATECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
