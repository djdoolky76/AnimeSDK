#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DFA480)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6DFA0B0)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6DFA750)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_GET_CFREWARDNUM_OFFSET UNITYSDK_OFFSET(0x6DFA8A0)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_GET_GHREWARDNUM_OFFSET UNITYSDK_OFFSET(0x6DFA250)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6DFA2F0)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6DFA470)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6DFA740)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6DFA550)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6DFA390)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DFA940)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6DFA3A0)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6DFA5D0)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6DFA180)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6DF9E60)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6DF9FF0)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6DFAAB0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAinpcJellyLimitCfg_TypeDefinitionIndex = 34628;

	struct alignas(4) BAinpcJellyLimitCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg, ::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_ghrewardnum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_GET_GHREWARDNUM_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg, ::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_cfrewardnum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_GET_CFREWARDNUM_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
