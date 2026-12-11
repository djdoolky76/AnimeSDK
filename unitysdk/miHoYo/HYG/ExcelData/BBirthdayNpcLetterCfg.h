#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x81D9170)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81D9240)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x81D89D0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GET_ABSENTGIFTID_OFFSET UNITYSDK_OFFSET(0x81D8870)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GET_ABSENTLETTERID_OFFSET UNITYSDK_OFFSET(0x81D9310)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GET_ATTENDGIFTID_OFFSET UNITYSDK_OFFSET(0x81D95F0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GET_ATTENDLETTERID_OFFSET UNITYSDK_OFFSET(0x81D9020)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GET_BIRTHDAYID_OFFSET UNITYSDK_OFFSET(0x81D90C0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x81D8B20)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x81D85E0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x81D9160)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x81D9010)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x81D87F0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x81D9690)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81D96A0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81D8680)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81D9520)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x81D93B0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x81D8E80)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG___INIT_OFFSET UNITYSDK_OFFSET(0x81D8910)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x81D8BC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBirthdayNpcLetterCfg_TypeDefinitionIndex = 28159;

	struct alignas(4) BBirthdayNpcLetterCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_npccfgid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GET_NPCCFGID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_absentgiftid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GET_ABSENTGIFTID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_attendletterid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GET_ATTENDLETTERID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_birthdayid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GET_BIRTHDAYID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_absentletterid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GET_ABSENTLETTERID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg, ::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_attendgiftid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GET_ATTENDGIFTID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg, ::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYNPCLETTERCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
