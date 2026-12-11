#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x62A2B00)
#define MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x62A2A30)
#define MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x62A37B0)
#define MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x62A28C0)
#define MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_GET_WELCOMEBAN_OFFSET UNITYSDK_OFFSET(0x62A3BC0)
#define MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x62A2D20)
#define MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x62A2A20)
#define MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x62A2BD0)
#define MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x62A3C60)
#define MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62A3640)
#define MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x62A3400)
#define MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62A34D0)
#define MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x62A2C50)
#define MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x62A2FD0)
#define MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG___INIT_OFFSET UNITYSDK_OFFSET(0x62A2960)
#define MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x62A3900)
#define MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x62A2D30)
#define MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x62A3160)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPerformanceBanCfg_TypeDefinitionIndex = 26353;

	struct alignas(4) BPerformanceBanCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_GET_NPCID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPerformanceBanCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPerformanceBanCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPerformanceBanCfg, ::miHoYo::HYG::ExcelData::BPerformanceBanCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_GET___BB_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPerformanceBanCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPerformanceBanCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPerformanceBanCfg, ::miHoYo::HYG::ExcelData::BPerformanceBanCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPerformanceBanCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPerformanceBanCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPerformanceBanCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPerformanceBanCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPerformanceBanCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPerformanceBanCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPerformanceBanCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPerformanceBanCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPerformanceBanCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPerformanceBanCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BPerformanceBanCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPerformanceBanCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_welcomeban()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_GET_WELCOMEBAN_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORMANCEBANCFG_GET___POS_OFFSET))(this);
		}
	};
}
