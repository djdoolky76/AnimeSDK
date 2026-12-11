#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x81D5B40)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81D5870)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x81D4DE0)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x81D4F30)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GET_TAG0_OFFSET UNITYSDK_OFFSET(0x81D43A0)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GET_TAG1_OFFSET UNITYSDK_OFFSET(0x81D5C10)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GET_TAG2_OFFSET UNITYSDK_OFFSET(0x81D4B10)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GET_TAG3_OFFSET UNITYSDK_OFFSET(0x81D4960)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x81D4B50)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x81D4B90)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x81D5620)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x81D47B0)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x81D5C50)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81D5940)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81D49A0)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81D4FD0)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x81D4640)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_TAG0_EQUALS_OFFSET UNITYSDK_OFFSET(0x81D4830)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_TAG0_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81D4D20)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_TAG1_EQUALS_OFFSET UNITYSDK_OFFSET(0x81D4510)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_TAG1_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81D4BA0)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_TAG2_EQUALS_OFFSET UNITYSDK_OFFSET(0x81D54F0)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_TAG2_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81D56F0)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_TAG3_EQUALS_OFFSET UNITYSDK_OFFSET(0x81D43E0)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_TAG3_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81D4C60)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_TITLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x81D5A10)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_TITLE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81D57B0)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x81D5360)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG___INIT_OFFSET UNITYSDK_OFFSET(0x81D5630)
#define MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x81D50A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBehaviorTagCfg_TypeDefinitionIndex = 28148;

	struct alignas(4) BBehaviorTagCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_tag0()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GET_TAG0_OFFSET))(this);
		}

		::System::Boolean tag3_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_TAG3_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean tag1_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_TAG1_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBehaviorTagCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBehaviorTagCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBehaviorTagCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBehaviorTagCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean tag0_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_TAG0_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_tag3()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GET_TAG3_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBehaviorTagCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBehaviorTagCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBehaviorTagCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBehaviorTagCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_tag2()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GET_TAG2_OFFSET))(this);
		}

		::System::String* get_title()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GET_TITLE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean tag1_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_TAG1_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean tag3_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_TAG3_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean tag0_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_TAG0_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBehaviorTagCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBehaviorTagCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBehaviorTagCfg, ::miHoYo::HYG::ExcelData::BBehaviorTagCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BBehaviorTagCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BBehaviorTagCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean tag2_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_TAG2_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BBehaviorTagCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBehaviorTagCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean tag2_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_TAG2_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean title_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_TITLE_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBehaviorTagCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBehaviorTagCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBehaviorTagCfg, ::miHoYo::HYG::ExcelData::BBehaviorTagCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean title_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_TITLE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_tag1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GET_TAG1_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBEHAVIORTAGCFG_GET_ID_OFFSET))(this);
		}
	};
}
