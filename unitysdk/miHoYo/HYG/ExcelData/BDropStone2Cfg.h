#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x70619B0)
#define MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7061A80)
#define MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7062D50)
#define MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GET_HP2_OFFSET UNITYSDK_OFFSET(0x7061CB0)
#define MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7061C10)
#define MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GET_ITEMID1_OFFSET UNITYSDK_OFFSET(0x7061ED0)
#define MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GET_PRDGROUP_OFFSET UNITYSDK_OFFSET(0x7062BE0)
#define MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GET_RANDOMPOOLID_OFFSET UNITYSDK_OFFSET(0x7061D60)
#define MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GET_STONEDROPTIMES_OFFSET UNITYSDK_OFFSET(0x7061B50)
#define MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x70617D0)
#define MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7061D50)
#define MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7061C00)
#define MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7061930)
#define MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7061BF0)
#define MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7062C80)
#define MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7062900)
#define MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7062A70)
#define MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7061E00)
#define MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7062210)
#define MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG___INIT_OFFSET UNITYSDK_OFFSET(0x7061870)
#define MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x70623A0)
#define MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7062660)
#define MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7061F70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDropStone2Cfg_TypeDefinitionIndex = 35569;

	struct alignas(4) BDropStone2Cfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_weight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GET_WEIGHT_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_stonedroptimes()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GET_STONEDROPTIMES_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_hp2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GET_HP2_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_randompoolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GET_RANDOMPOOLID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDropStone2Cfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDropStone2Cfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDropStone2Cfg, ::miHoYo::HYG::ExcelData::BDropStone2Cfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_itemid1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GET_ITEMID1_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BDropStone2Cfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDropStone2Cfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDropStone2Cfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDropStone2Cfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDropStone2Cfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDropStone2Cfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDropStone2Cfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDropStone2Cfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDropStone2Cfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDropStone2Cfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_prdgroup()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GET_PRDGROUP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDropStone2Cfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDropStone2Cfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDropStone2Cfg, ::miHoYo::HYG::ExcelData::BDropStone2Cfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BDropStone2Cfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDropStone2Cfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDROPSTONE2CFG_GETMAINKEY_OFFSET))(this);
		}
	};
}
