#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6623E20)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6622E40)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6622AE0)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x6623A20)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_GET_CONDITIONID_OFFSET UNITYSDK_OFFSET(0x6622CE0)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_GET_LETTERID_OFFSET UNITYSDK_OFFSET(0x6623980)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6622C30)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6624060)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6622CD0)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6623150)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6623E10)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6623EF0)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6622A10)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6622FE0)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6622F10)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6623550)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6622D80)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x66231D0)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x66236E0)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6623B70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BReturnLetterCfg_TypeDefinitionIndex = 30732;

	struct alignas(4) BReturnLetterCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BReturnLetterCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BReturnLetterCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReturnLetterCfg, ::miHoYo::HYG::ExcelData::BReturnLetterCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_conditionid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_GET_CONDITIONID_OFFSET))(this);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_GET_NPCID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BReturnLetterCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BReturnLetterCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReturnLetterCfg, ::miHoYo::HYG::ExcelData::BReturnLetterCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BReturnLetterCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReturnLetterCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReturnLetterCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReturnLetterCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BReturnLetterCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::System::UInt32 F3D33B77EA95DF1E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BReturnLetterCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, F3D33B77EA95DF1E, FA2DC7BEF762974A);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		::System::UInt32 get_letterid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_GET_LETTERID_OFFSET))(this);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_GETSUBKEY_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		/*
		::miHoYo::HYG::ExcelData::BReturnLetterCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BReturnLetterCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BReturnLetterCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReturnLetterCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReturnLetterCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReturnLetterCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFG_GET___BB_OFFSET))(this);
		}
	};
}
