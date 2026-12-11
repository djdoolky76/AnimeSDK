#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x73915F0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7391B00)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7390590)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x73918F0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET_FRIEND1_OFFSET UNITYSDK_OFFSET(0x7391A60)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET_FRIEND2_OFFSET UNITYSDK_OFFSET(0x73921E0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET_FRIEND3_OFFSET UNITYSDK_OFFSET(0x7392140)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET_FRIEND4_OFFSET UNITYSDK_OFFSET(0x7392060)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET_FRIEND5_OFFSET UNITYSDK_OFFSET(0x7390A40)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET_FRIEND6_OFFSET UNITYSDK_OFFSET(0x7390B90)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET_FRIEND7_OFFSET UNITYSDK_OFFSET(0x7391550)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET_FRIEND8_OFFSET UNITYSDK_OFFSET(0x7390AF0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET_GOALINDEX_OFFSET UNITYSDK_OFFSET(0x7391210)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET_GOALTYPE_OFFSET UNITYSDK_OFFSET(0x7392100)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x73906E0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7391A40)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7390AE0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x73909C0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7391A50)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GOALTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7391BD0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GOALTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7391FA0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73916C0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7390780)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7390C30)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7390850)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7391080)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7391830)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7390D00)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x73912B0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7391D00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMotiveInternalCfg_TypeDefinitionIndex = 37089;

	struct alignas(4) BMotiveInternalCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMotiveInternalCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMotiveInternalCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveInternalCfg, ::miHoYo::HYG::ExcelData::BMotiveInternalCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMotiveInternalCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveInternalCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveInternalCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveInternalCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Single get_friend5()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET_FRIEND5_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Single get_friend8()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET_FRIEND8_OFFSET))(this);
		}

		::System::Single get_friend6()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET_FRIEND6_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMotiveInternalCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMotiveInternalCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveInternalCfg, ::miHoYo::HYG::ExcelData::BMotiveInternalCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BMotiveInternalCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::System::UInt32 ED551406831D13B7, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMotiveInternalCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, ED551406831D13B7, FA2DC7BEF762974A);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		::System::Single get_friend7()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET_FRIEND7_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMotiveInternalCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveInternalCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveInternalCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveInternalCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GETSUBKEY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET___POS_OFFSET))(this);
		}

		::System::Single get_friend1()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET_FRIEND1_OFFSET))(this);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET_NPCID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_goalindex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET_GOALINDEX_OFFSET))(this);
		}

		::System::Boolean goaltype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GOALTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		::System::Boolean goaltype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GOALTYPE_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BMotiveInternalCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMotiveInternalCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Single get_friend4()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET_FRIEND4_OFFSET))(this);
		}

		::System::String* get_goaltype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET_GOALTYPE_OFFSET))(this);
		}

		::System::Single get_friend3()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET_FRIEND3_OFFSET))(this);
		}

		::System::Single get_friend2()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFG_GET_FRIEND2_OFFSET))(this);
		}
	};
}
