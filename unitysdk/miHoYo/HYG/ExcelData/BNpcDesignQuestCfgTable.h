#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcDesignQuestCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6377950)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6377840)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x63773A0)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6377910)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6377390)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6377940)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6376D10)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6376FE0)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6377630)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63776D0)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63772C0)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63771F0)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6376BA0)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x63774B0)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6376FF0)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6376D90)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6376F20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcDesignQuestCfgTable_TypeDefinitionIndex = 29186;

	struct alignas(4) BNpcDesignQuestCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcDesignQuestCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDesignQuestCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDesignQuestCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDesignQuestCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNpcDesignQuestCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDesignQuestCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcDesignQuestCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDesignQuestCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcDesignQuestCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcDesignQuestCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDesignQuestCfgTable, ::miHoYo::HYG::ExcelData::BNpcDesignQuestCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcDesignQuestCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcDesignQuestCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDesignQuestCfgTable, ::miHoYo::HYG::ExcelData::BNpcDesignQuestCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcDesignQuestCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcDesignQuestCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcDesignQuestCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDesignQuestCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcDesignQuestCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDesignQuestCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDesignQuestCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDesignQuestCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNQUESTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
