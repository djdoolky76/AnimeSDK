#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6213950)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6212900)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6213FB0)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET_INGREDIENTSID_OFFSET UNITYSDK_OFFSET(0x6213E70)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET_INGREDIENTSNAME_OFFSET UNITYSDK_OFFSET(0x6212DE0)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x6213F10)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET_TAG1_OFFSET UNITYSDK_OFFSET(0x6212B00)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET_TAG2_OFFSET UNITYSDK_OFFSET(0x6214450)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET_TAG3_OFFSET UNITYSDK_OFFSET(0x62141D0)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET_TAG4_OFFSET UNITYSDK_OFFSET(0x6212B40)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET_TAG5_OFFSET UNITYSDK_OFFSET(0x6213200)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6214380)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x62135C0)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6212E20)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x62141C0)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_INGREDIENTSNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6213490)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_INGREDIENTSNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6214100)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62135D0)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6212EA0)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6214210)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6213AE0)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_TAG1_EQUALS_OFFSET UNITYSDK_OFFSET(0x6212CB0)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_TAG1_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6213A20)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_TAG2_EQUALS_OFFSET UNITYSDK_OFFSET(0x62130D0)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_TAG2_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6213010)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_TAG3_EQUALS_OFFSET UNITYSDK_OFFSET(0x62136A0)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_TAG3_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x62137D0)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_TAG4_EQUALS_OFFSET UNITYSDK_OFFSET(0x62129D0)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_TAG4_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6214390)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_TAG5_EQUALS_OFFSET UNITYSDK_OFFSET(0x6212B80)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_TAG5_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6213890)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6213240)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG___INIT_OFFSET UNITYSDK_OFFSET(0x62133D0)
#define MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6213BB0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BIngredientsCfg_TypeDefinitionIndex = 26076;

	struct alignas(4) BIngredientsCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean tag4_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_TAG4_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_tag1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET_TAG1_OFFSET))(this);
		}

		::System::String* get_tag4()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET_TAG4_OFFSET))(this);
		}

		::System::Boolean tag5_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_TAG5_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean tag1_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_TAG1_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_ingredientsname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET_INGREDIENTSNAME_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BIngredientsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BIngredientsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIngredientsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BIngredientsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean tag2_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_TAG2_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean tag2_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_TAG2_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_tag5()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET_TAG5_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BIngredientsCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BIngredientsCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean ingredientsname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_INGREDIENTSNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BIngredientsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BIngredientsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIngredientsCfg, ::miHoYo::HYG::ExcelData::BIngredientsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean tag3_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_TAG3_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean tag3_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_TAG3_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean tag5_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_TAG5_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean tag1_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_TAG1_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BIngredientsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BIngredientsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIngredientsCfg, ::miHoYo::HYG::ExcelData::BIngredientsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BIngredientsCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E2F95EA7215E3038, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BIngredientsCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, E2F95EA7215E3038, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_size()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET_SIZE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean ingredientsname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_INGREDIENTSNAME_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_ingredientsid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET_INGREDIENTSID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_tag3()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET_TAG3_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BIngredientsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BIngredientsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIngredientsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BIngredientsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean tag4_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_TAG4_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_tag2()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG_GET_TAG2_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BINGREDIENTSCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
