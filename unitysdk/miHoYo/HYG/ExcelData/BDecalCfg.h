#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BDECALCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x73F2C30)
#define MIHOYO_HYG_EXCELDATA_BDECALCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x73F2B50)
#define MIHOYO_HYG_EXCELDATA_BDECALCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x73F2960)
#define MIHOYO_HYG_EXCELDATA_BDECALCFG_GET_DECALID_OFFSET UNITYSDK_OFFSET(0x73F2AB0)
#define MIHOYO_HYG_EXCELDATA_BDECALCFG_GET_DECALSETID_OFFSET UNITYSDK_OFFSET(0x73F2390)
#define MIHOYO_HYG_EXCELDATA_BDECALCFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x73F2920)
#define MIHOYO_HYG_EXCELDATA_BDECALCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x73F2D00)
#define MIHOYO_HYG_EXCELDATA_BDECALCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x73F2500)
#define MIHOYO_HYG_EXCELDATA_BDECALCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x73F27D0)
#define MIHOYO_HYG_EXCELDATA_BDECALCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x73F2DC0)
#define MIHOYO_HYG_EXCELDATA_BDECALCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x73F28A0)
#define MIHOYO_HYG_EXCELDATA_BDECALCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x73F2C20)
#define MIHOYO_HYG_EXCELDATA_BDECALCFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x73F3090)
#define MIHOYO_HYG_EXCELDATA_BDECALCFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x73F27E0)
#define MIHOYO_HYG_EXCELDATA_BDECALCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73F3400)
#define MIHOYO_HYG_EXCELDATA_BDECALCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x73F2430)
#define MIHOYO_HYG_EXCELDATA_BDECALCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73F3330)
#define MIHOYO_HYG_EXCELDATA_BDECALCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x73F31C0)
#define MIHOYO_HYG_EXCELDATA_BDECALCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x73F2580)
#define MIHOYO_HYG_EXCELDATA_BDECALCFG___INIT_OFFSET UNITYSDK_OFFSET(0x73F2710)
#define MIHOYO_HYG_EXCELDATA_BDECALCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x73F2DD0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDecalCfg_TypeDefinitionIndex = 37303;

	struct alignas(4) BDecalCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_decalsetid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFG_GET_DECALSETID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDecalCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDecalCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDecalCfg, ::miHoYo::HYG::ExcelData::BDecalCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDecalCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDecalCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFG_GET_ICON_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_decalid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFG_GET_DECALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BDecalCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BD123F04C8A0313C, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDecalCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BD123F04C8A0313C, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDecalCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDecalCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDecalCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDecalCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDecalCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDecalCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDecalCfg, ::miHoYo::HYG::ExcelData::BDecalCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDecalCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDecalCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDecalCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDecalCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDECALCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
