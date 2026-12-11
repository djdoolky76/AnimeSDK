#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BToolSkinCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x81AB1C0)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81ABC30)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x81AB260)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x81AAF80)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x81AAF70)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x81AAFB0)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x81AB140)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x81AAFC0)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x81ABD00)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81AB6D0)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81AAFD0)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81ABB60)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x81AB7A0)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x81AB350)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x81AB4D0)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x81AB9D0)
#define MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x81AB910)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BToolSkinCfgTable_TypeDefinitionIndex = 28077;

	struct alignas(4) BToolSkinCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BToolSkinCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BToolSkinCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BToolSkinCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BToolSkinCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BToolSkinCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BToolSkinCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BToolSkinCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BToolSkinCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BToolSkinCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BToolSkinCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BToolSkinCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BToolSkinCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BToolSkinCfgTable, ::miHoYo::HYG::ExcelData::BToolSkinCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BToolSkinCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BToolSkinCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BToolSkinCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BToolSkinCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BToolSkinCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BToolSkinCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BToolSkinCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BToolSkinCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BToolSkinCfgTable, ::miHoYo::HYG::ExcelData::BToolSkinCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLSKINCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}
	};
}
