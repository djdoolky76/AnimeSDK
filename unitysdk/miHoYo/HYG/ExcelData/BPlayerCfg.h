#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPLAYERCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6503F10)
#define MIHOYO_HYG_EXCELDATA_BPLAYERCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6504EE0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6504340)
#define MIHOYO_HYG_EXCELDATA_BPLAYERCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6504490)
#define MIHOYO_HYG_EXCELDATA_BPLAYERCFG_GET_PARAMSTR_OFFSET UNITYSDK_OFFSET(0x6504AF0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERCFG_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x6504980)
#define MIHOYO_HYG_EXCELDATA_BPLAYERCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6504B30)
#define MIHOYO_HYG_EXCELDATA_BPLAYERCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6504330)
#define MIHOYO_HYG_EXCELDATA_BPLAYERCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6503FE0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6504060)
#define MIHOYO_HYG_EXCELDATA_BPLAYERCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6504C00)
#define MIHOYO_HYG_EXCELDATA_BPLAYERCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65041A0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6504D70)
#define MIHOYO_HYG_EXCELDATA_BPLAYERCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6504A20)
#define MIHOYO_HYG_EXCELDATA_BPLAYERCFG_PARAMSTR_EQUALS_OFFSET UNITYSDK_OFFSET(0x6504070)
#define MIHOYO_HYG_EXCELDATA_BPLAYERCFG_PARAMSTR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6504B40)
#define MIHOYO_HYG_EXCELDATA_BPLAYERCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65047F0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6504270)
#define MIHOYO_HYG_EXCELDATA_BPLAYERCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6504530)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlayerCfg_TypeDefinitionIndex = 30001;

	struct alignas(4) BPlayerCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean paramstr_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERCFG_PARAMSTR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlayerCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerCfg, ::miHoYo::HYG::ExcelData::BPlayerCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPlayerCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get_value()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERCFG_GET_VALUE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlayerCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerCfg, ::miHoYo::HYG::ExcelData::BPlayerCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_paramstr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERCFG_GET_PARAMSTR_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean paramstr_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERCFG_PARAMSTR_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlayerCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlayerCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BPlayerCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERCFG_GETHASHCODE_OFFSET))(this);
		}
	};
}
