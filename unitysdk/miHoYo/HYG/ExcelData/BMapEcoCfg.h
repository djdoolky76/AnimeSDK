#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x69E1250)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x69E16A0)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x69E1F90)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x69E13D0)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_CREATAMOUNT1_OFFSET UNITYSDK_OFFSET(0x69E1600)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_CREATAMOUNT2_OFFSET UNITYSDK_OFFSET(0x69E1070)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_CREATAMOUNT3_OFFSET UNITYSDK_OFFSET(0x69E19A0)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x69E1110)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_INITIALAMOUNT_OFFSET UNITYSDK_OFFSET(0x69E1C10)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x69E11B0)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_MAXAMOUNT_OFFSET UNITYSDK_OFFSET(0x69E1EF0)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x69E15C0)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_NOWAMOUNT1_OFFSET UNITYSDK_OFFSET(0x69E1E50)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_NOWAMOUNT2_OFFSET UNITYSDK_OFFSET(0x69E1320)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_NOWAMOUNT3_OFFSET UNITYSDK_OFFSET(0x69E1520)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x69E1B70)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x69E13C0)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x69E2310)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x69E0FF0)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x69E2320)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x69E1A40)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x69E20E0)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69E1CB0)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x69E1770)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69E21A0)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x69E1D80)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x69A8260)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG___INIT_OFFSET UNITYSDK_OFFSET(0x69E18E0)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x69A88A0)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x69A8D90)
#define MIHOYO_HYG_EXCELDATA_BMAPECOCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x69A7DA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMapEcoCfg_TypeDefinitionIndex = 32711;

	struct alignas(4) BMapEcoCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_creatamount2()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_CREATAMOUNT2_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BMapEcoCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::System::UInt32 BA9DBAFE436422B6, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMapEcoCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, BA9DBAFE436422B6, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_nowamount2()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_NOWAMOUNT2_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GETSUBKEY_OFFSET))(this);
		}

		::System::UInt32 get_itemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_ITEMID_OFFSET))(this);
		}

		::System::Int32 get_nowamount3()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_NOWAMOUNT3_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_NAME_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 get_creatamount1()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_CREATAMOUNT1_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMapEcoCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMapEcoCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMapEcoCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMapEcoCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BMapEcoCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMapEcoCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_creatamount3()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_CREATAMOUNT3_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_TYPE_OFFSET))(this);
		}

		::System::Int32 get_initialamount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_INITIALAMOUNT_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMapEcoCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMapEcoCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMapEcoCfg, ::miHoYo::HYG::ExcelData::BMapEcoCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMapEcoCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMapEcoCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMapEcoCfg, ::miHoYo::HYG::ExcelData::BMapEcoCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_nowamount1()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_NOWAMOUNT1_OFFSET))(this);
		}

		::System::Int32 get_maxamount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET_MAXAMOUNT_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GETMAINKEY_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMapEcoCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMapEcoCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMapEcoCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMapEcoCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAPECOCFG_GET___POS_OFFSET))(this);
		}
	};
}
