#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C52600)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_EXCHANGEICONPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C52C80)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_EXCHANGEICONPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7C52230)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7C51CA0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7C51F70)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GET_ENTITYID_OFFSET UNITYSDK_OFFSET(0x7C520C0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GET_EXCHANGEICONPATH_OFFSET UNITYSDK_OFFSET(0x7C52AB0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7C52AF0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GET_SALESIZE_OFFSET UNITYSDK_OFFSET(0x7C51C00)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x7C52750)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x7C526D0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7C51B30)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7C52480)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7C51EF0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7C51D70)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C52BB0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7C52490)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C52160)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7C51D80)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7C522F0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7C51B40)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7C527F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSaleBoxCfg_TypeDefinitionIndex = 38419;

	struct alignas(4) BSaleBoxCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_salesize()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GET_SALESIZE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSaleBoxCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSaleBoxCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSaleBoxCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSaleBoxCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSaleBoxCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSaleBoxCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSaleBoxCfg, ::miHoYo::HYG::ExcelData::BSaleBoxCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean exchangeiconpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_EXCHANGEICONPATH_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BSaleBoxCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSaleBoxCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSaleBoxCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSaleBoxCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSaleBoxCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSaleBoxCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::UInt32 get_size()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GET_SIZE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BSaleBoxCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 ECC79A2A91117FDC, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSaleBoxCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, ECC79A2A91117FDC, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_exchangeiconpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GET_EXCHANGEICONPATH_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GET_NAME_OFFSET))(this);
		}

		::System::UInt32 get_entityid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_GET_ENTITYID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSaleBoxCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSaleBoxCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSaleBoxCfg, ::miHoYo::HYG::ExcelData::BSaleBoxCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean exchangeiconpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFG_EXCHANGEICONPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}
