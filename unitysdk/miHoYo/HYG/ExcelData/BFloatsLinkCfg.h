#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FB5600)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FB6320)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6FB5F10)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GET_CONFIGVAR_OFFSET UNITYSDK_OFFSET(0x6FB63F0)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6FB5E70)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GET_RANK_OFFSET UNITYSDK_OFFSET(0x6FB6140)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GET_TEXTIDLIST_OFFSET UNITYSDK_OFFSET(0x6FB6610)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x6FB58C0)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x6FB6570)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6FB6130)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6FB6560)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6FB56D0)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6FB61E0)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FB6060)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6FB5750)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FB6650)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6FB6490)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_TEXTIDLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FB61F0)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_TEXTIDLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6FB5540)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6FB5CE0)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6FB5960)
#define MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6FB5A20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFloatsLinkCfg_TypeDefinitionIndex = 35175;

	struct alignas(4) BFloatsLinkCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean textidlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_TEXTIDLIST_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFloatsLinkCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFloatsLinkCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFloatsLinkCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFloatsLinkCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GET_TYPE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFloatsLinkCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFloatsLinkCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFloatsLinkCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFloatsLinkCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFloatsLinkCfg, ::miHoYo::HYG::ExcelData::BFloatsLinkCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_rank()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GET_RANK_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean textidlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_TEXTIDLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_configvar()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GET_CONFIGVAR_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFloatsLinkCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFloatsLinkCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFloatsLinkCfg, ::miHoYo::HYG::ExcelData::BFloatsLinkCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BFloatsLinkCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFloatsLinkCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_weight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GET_WEIGHT_OFFSET))(this);
		}

		::System::String* get_textidlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_GET_TEXTIDLIST_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFloatsLinkCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFloatsLinkCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFloatsLinkCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFloatsLinkCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSLINKCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
