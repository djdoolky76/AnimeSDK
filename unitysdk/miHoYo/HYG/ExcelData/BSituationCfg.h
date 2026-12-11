#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FEA4A0)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FE9C80)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6FE96B0)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6FE9800)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_GET_PARA1_OFFSET UNITYSDK_OFFSET(0x6FE9660)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x6FEA580)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6FEA570)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6FEA320)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6FE9C00)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6FE96A0)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FEA5C0)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6FE9A90)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FEA330)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6FE9590)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_PARA1_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FE98A0)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_PARA1_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6FEA260)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_TEXT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FEA690)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_TEXT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6FE99D0)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6FEA0D0)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6FE9D50)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6FE9E10)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSituationCfg_TypeDefinitionIndex = 35275;

	struct alignas(4) BSituationCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSituationCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSituationCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSituationCfg, ::miHoYo::HYG::ExcelData::BSituationCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_para1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_GET_PARA1_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean para1_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_PARA1_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean text_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_TEXT_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSituationCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSituationCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSituationCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSituationCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BSituationCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSituationCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean para1_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_PARA1_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BSituationCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSituationCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSituationCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSituationCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSituationCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSituationCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_text()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_GET_TEXT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSituationCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSituationCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSituationCfg, ::miHoYo::HYG::ExcelData::BSituationCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean text_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFG_TEXT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}
