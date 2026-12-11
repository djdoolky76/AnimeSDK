#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BZodiacCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x818C350)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x818C280)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x818CA00)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x818C9D0)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x818C470)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x818C790)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x818C3F0)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x818CF50)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x818C930)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x818CDE0)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x818CB10)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x818CF60)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x818C480)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x818C610)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x818CBE0)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x818C7A0)
#define MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x818C550)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BZodiacCfgTable_TypeDefinitionIndex = 28008;

	struct alignas(4) BZodiacCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BZodiacCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BZodiacCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BZodiacCfgTable, ::miHoYo::HYG::ExcelData::BZodiacCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BZodiacCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BZodiacCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BZodiacCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BZodiacCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BZodiacCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BZodiacCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BZodiacCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BZodiacCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BZodiacCfgTable, ::miHoYo::HYG::ExcelData::BZodiacCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BZodiacCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BZodiacCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BZodiacCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BZodiacCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BZodiacCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BZodiacCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BZodiacCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BZodiacCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BZodiacCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BZodiacCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZODIACCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
