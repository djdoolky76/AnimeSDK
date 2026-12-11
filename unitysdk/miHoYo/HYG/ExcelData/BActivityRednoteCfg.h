#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x629FF90)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x62A0060)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x629F8E0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET_NOTEDAY1_OFFSET UNITYSDK_OFFSET(0x62A0400)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET_NOTEDAY2_OFFSET UNITYSDK_OFFSET(0x629FE50)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET_NOTEDAY3_OFFSET UNITYSDK_OFFSET(0x629FEF0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET_NOTEDAY4_OFFSET UNITYSDK_OFFSET(0x629FD10)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET_NOTEDAY5_OFFSET UNITYSDK_OFFSET(0x629F430)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET_NOTEDAY6_OFFSET UNITYSDK_OFFSET(0x629F720)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET_NOTEDAY7_OFFSET UNITYSDK_OFFSET(0x629FDB0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET_REDNOTETYPE_OFFSET UNITYSDK_OFFSET(0x629FA30)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET_WEEKLYRECYCLE_OFFSET UNITYSDK_OFFSET(0x629F7C0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x62A03F0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x62A04A0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x629F860)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x62A04B0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62A0630)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x629FAD0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62A04C0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x629FC40)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x629F4D0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG___INIT_OFFSET UNITYSDK_OFFSET(0x629F660)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x62A0130)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BActivityRednoteCfg_TypeDefinitionIndex = 26346;

	struct alignas(4) BActivityRednoteCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_noteday5()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET_NOTEDAY5_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BActivityRednoteCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityRednoteCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_noteday6()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET_NOTEDAY6_OFFSET))(this);
		}

		::System::UInt32 get_weeklyrecycle()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET_WEEKLYRECYCLE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BActivityRednoteCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityRednoteCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityRednoteCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityRednoteCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BActivityRednoteCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityRednoteCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityRednoteCfg, ::miHoYo::HYG::ExcelData::BActivityRednoteCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_noteday4()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET_NOTEDAY4_OFFSET))(this);
		}

		::System::UInt32 get_noteday7()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET_NOTEDAY7_OFFSET))(this);
		}

		::System::UInt32 get_noteday2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET_NOTEDAY2_OFFSET))(this);
		}

		::System::UInt32 get_noteday3()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET_NOTEDAY3_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BActivityRednoteCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A0984EEE935702D9, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityRednoteCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A0984EEE935702D9, FA2DC7BEF762974A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_noteday1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET_NOTEDAY1_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_rednotetype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET_REDNOTETYPE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BActivityRednoteCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityRednoteCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityRednoteCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityRednoteCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BActivityRednoteCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityRednoteCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityRednoteCfg, ::miHoYo::HYG::ExcelData::BActivityRednoteCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYREDNOTECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
