#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_DESC_EQUALS_OFFSET UNITYSDK_OFFSET(0x80C2060)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_DESC_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80C22C0)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x80C1B40)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x80C2190)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x80C1940)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0x80C2280)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_GET_INTERICON_OFFSET UNITYSDK_OFFSET(0x80C1D30)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_GET_INTERID_OFFSET UNITYSDK_OFFSET(0x80C1A90)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_GET_INTERNAME_OFFSET UNITYSDK_OFFSET(0x80C2680)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x80C1C90)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x80C1B30)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x80C2260)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x80C1C10)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x80C2270)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_INTERICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x80C2A40)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_INTERICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80C1FA0)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_INTERNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x80C2C40)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_INTERNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80C26C0)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80C1D70)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x80C1870)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80C2B70)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x80C2380)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x80C24F0)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG___INIT_OFFSET UNITYSDK_OFFSET(0x80C1EE0)
#define MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x80C2780)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BInteractBubbleCfg_TypeDefinitionIndex = 40682;

	struct alignas(4) BInteractBubbleCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BInteractBubbleCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BInteractBubbleCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BInteractBubbleCfg, ::miHoYo::HYG::ExcelData::BInteractBubbleCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_GETMAINKEY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_weight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_GET_WEIGHT_OFFSET))(this);
		}

		::System::String* get_intericon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_GET_INTERICON_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BInteractBubbleCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BInteractBubbleCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BInteractBubbleCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BInteractBubbleCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean intericon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_INTERICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean desc_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_DESC_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_interid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_GET_INTERID_OFFSET))(this);
		}

		::System::String* get_desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_GET_DESC_OFFSET))(this);
		}

		::System::Boolean desc_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_DESC_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BInteractBubbleCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BInteractBubbleCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BInteractBubbleCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BInteractBubbleCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BInteractBubbleCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BInteractBubbleCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_intername()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_GET_INTERNAME_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean intername_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_INTERNAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BInteractBubbleCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A45AE8EC59B32EA9, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BInteractBubbleCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A45AE8EC59B32EA9, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean intericon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_INTERICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BInteractBubbleCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BInteractBubbleCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BInteractBubbleCfg, ::miHoYo::HYG::ExcelData::BInteractBubbleCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean intername_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINTERACTBUBBLECFG_INTERNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}
