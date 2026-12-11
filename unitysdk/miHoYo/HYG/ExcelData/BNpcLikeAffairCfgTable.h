#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcLikeAffairCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F00450)
#define MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7F00380)
#define MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7F00A00)
#define MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7F00230)
#define MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7EFFB90)
#define MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7EFFF30)
#define MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7EFFF40)
#define MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7EFFD30)
#define MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7F00370)
#define MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7F00190)
#define MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F00B10)
#define MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7F00020)
#define MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EFFF50)
#define MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7EFFBC0)
#define MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7F004F0)
#define MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7EFFDB0)
#define MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7F00880)
#define MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7F00680)
#define MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7EFF940)
#define MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7EFFAD0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcLikeAffairCfgTable_TypeDefinitionIndex = 39691;

	struct alignas(4) BNpcLikeAffairCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BNpcLikeAffairCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcLikeAffairCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcLikeAffairCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcLikeAffairCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcLikeAffairCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcLikeAffairCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsLowerBound(::System::UInt32 BEBEE30ED7FDF57E, ::System::Nullable_1<::System::UInt32> A7C470013E64B438)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::Nullable_1<::System::UInt32>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, BEBEE30ED7FDF57E, A7C470013E64B438);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcLikeAffairCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcLikeAffairCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcLikeAffairCfgTable, ::miHoYo::HYG::ExcelData::BNpcLikeAffairCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcLikeAffairCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcLikeAffairCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcLikeAffairCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcLikeAffairCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcLikeAffairCfg>* GetRows(::System::UInt32 BEBEE30ED7FDF57E, ::System::Nullable_1<::System::UInt32> A7C470013E64B438)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcLikeAffairCfg>*(*)(::PVOID, ::System::UInt32, ::System::Nullable_1<::System::UInt32>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_GETROWS_OFFSET))(this, BEBEE30ED7FDF57E, A7C470013E64B438);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BNpcLikeAffairCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E, ::System::UInt32 A7C470013E64B438)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcLikeAffairCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E, A7C470013E64B438);
		}

		::miHoYo::HYG::ExcelData::BNpcLikeAffairCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcLikeAffairCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 BEBEE30ED7FDF57E, ::System::Nullable_1<::System::UInt32> A7C470013E64B438)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::Nullable_1<::System::UInt32>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, BEBEE30ED7FDF57E, A7C470013E64B438);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcLikeAffairCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcLikeAffairCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcLikeAffairCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcLikeAffairCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcLikeAffairCfgTable, ::miHoYo::HYG::ExcelData::BNpcLikeAffairCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCLIKEAFFAIRCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
