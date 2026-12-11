#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6341490)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63416E0)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6341E90)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_GET_DROP_OFFSET UNITYSDK_OFFSET(0x6341A70)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6341260)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_GET_NUM_OFFSET UNITYSDK_OFFSET(0x6341C80)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_GET_PROBABILITY_OFFSET UNITYSDK_OFFSET(0x6341640)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6340DA0)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6342280)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6340DB0)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6341630)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6341B10)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6341560)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6341D20)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6341300)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x63410D0)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG___INIT_OFFSET UNITYSDK_OFFSET(0x63413D0)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x63417B0)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6340E30)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6341FE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTreeShackedDropCfg_TypeDefinitionIndex = 29064;

	struct alignas(4) BTreeShackedDropCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_GET___INVALID_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTreeShackedDropCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTreeShackedDropCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreeShackedDropCfg, ::miHoYo::HYG::ExcelData::BTreeShackedDropCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BTreeShackedDropCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTreeShackedDropCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTreeShackedDropCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTreeShackedDropCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreeShackedDropCfg, ::miHoYo::HYG::ExcelData::BTreeShackedDropCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_GET___POS_OFFSET))(this);
		}

		::System::Single get_probability()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_GET_PROBABILITY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BTreeShackedDropCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BTreeShackedDropCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_drop()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_GET_DROP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTreeShackedDropCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreeShackedDropCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreeShackedDropCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreeShackedDropCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_num()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_GET_NUM_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTreeShackedDropCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreeShackedDropCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreeShackedDropCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreeShackedDropCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_GETMAINKEY_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
