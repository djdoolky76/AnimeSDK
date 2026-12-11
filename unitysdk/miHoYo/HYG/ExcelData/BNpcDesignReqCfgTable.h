#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcDesignReqCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x73C61F0)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x73C5E90)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x73C5F60)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x73C5AF0)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x73C57E0)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x73C50C0)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x73C5CF0)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x73C5760)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x73C6070)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x73C6290)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73C5980)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x73C5690)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73C5C20)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x73C5810)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x73C5D00)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x73C6080)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x73C5320)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x73C5490)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x73C50D0)
#define MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x73C5260)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcDesignReqCfgTable_TypeDefinitionIndex = 37200;

	struct alignas(4) BNpcDesignReqCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcDesignReqCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDesignReqCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BNpcDesignReqCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDesignReqCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcDesignReqCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcDesignReqCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDesignReqCfgTable, ::miHoYo::HYG::ExcelData::BNpcDesignReqCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcDesignReqCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDesignReqCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDesignReqCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDesignReqCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcDesignReqCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDesignReqCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDesignReqCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDesignReqCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcDesignReqCfg>* GetRows(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcDesignReqCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_GETROWS_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcDesignReqCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcDesignReqCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDesignReqCfgTable, ::miHoYo::HYG::ExcelData::BNpcDesignReqCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcDesignReqCfg RowsByKey(::System::UInt32 F91819856C862CCF, ::System::UInt32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDesignReqCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF, A49D34EC4D431153);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcDesignReqCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcDesignReqCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDESIGNREQCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}
	};
}
