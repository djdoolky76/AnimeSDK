#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BOPTIONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FAF480)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FAF3B0)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6FAF1C0)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6FAF310)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFG_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x6FAFA70)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6FAFEF0)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6FAFD70)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6FAF550)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6FAFA60)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FAFAB0)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6FAF690)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FAFD80)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6FAF800)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFG_TEXT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FAFB80)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFG_TEXT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6FAFCB0)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6FAF8D0)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6FAF5D0)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6FAFF00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BOptionCfg_TypeDefinitionIndex = 35160;

	struct alignas(4) BOptionCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BOptionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOptionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOptionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOptionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BOptionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOptionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOptionCfg, ::miHoYo::HYG::ExcelData::BOptionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BOptionCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BOptionCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_text()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFG_GET_TEXT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BOptionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOptionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOptionCfg, ::miHoYo::HYG::ExcelData::BOptionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean text_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFG_TEXT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean text_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFG_TEXT_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BOptionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOptionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOptionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOptionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BOptionCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BOptionCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/
	};
}
