#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSOURCECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7152B10)
#define MIHOYO_HYG_EXCELDATA_BSOURCECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7152BE0)
#define MIHOYO_HYG_EXCELDATA_BSOURCECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x71522C0)
#define MIHOYO_HYG_EXCELDATA_BSOURCECFG_GET_JUMPTYPE_OFFSET UNITYSDK_OFFSET(0x71527A0)
#define MIHOYO_HYG_EXCELDATA_BSOURCECFG_GET_OPENSTATECFGID_OFFSET UNITYSDK_OFFSET(0x71531B0)
#define MIHOYO_HYG_EXCELDATA_BSOURCECFG_GET_SOURCEDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x71525E0)
#define MIHOYO_HYG_EXCELDATA_BSOURCECFG_GET_SOURCEID_OFFSET UNITYSDK_OFFSET(0x7152220)
#define MIHOYO_HYG_EXCELDATA_BSOURCECFG_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0x7152540)
#define MIHOYO_HYG_EXCELDATA_BSOURCECFG_GET_SYSTEMJUMP_OFFSET UNITYSDK_OFFSET(0x7152180)
#define MIHOYO_HYG_EXCELDATA_BSOURCECFG_GET_TEXTID_SOURCEDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x71526A0)
#define MIHOYO_HYG_EXCELDATA_BSOURCECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x71527F0)
#define MIHOYO_HYG_EXCELDATA_BSOURCECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x71527E0)
#define MIHOYO_HYG_EXCELDATA_BSOURCECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7152720)
#define MIHOYO_HYG_EXCELDATA_BSOURCECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7152990)
#define MIHOYO_HYG_EXCELDATA_BSOURCECFG_JUMPTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7152410)
#define MIHOYO_HYG_EXCELDATA_BSOURCECFG_JUMPTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x71528D0)
#define MIHOYO_HYG_EXCELDATA_BSOURCECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7152CB0)
#define MIHOYO_HYG_EXCELDATA_BSOURCECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x71529A0)
#define MIHOYO_HYG_EXCELDATA_BSOURCECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7152D80)
#define MIHOYO_HYG_EXCELDATA_BSOURCECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7152800)
#define MIHOYO_HYG_EXCELDATA_BSOURCECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7151F30)
#define MIHOYO_HYG_EXCELDATA_BSOURCECFG___INIT_OFFSET UNITYSDK_OFFSET(0x71520C0)
#define MIHOYO_HYG_EXCELDATA_BSOURCECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7152EF0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSourceCfg_TypeDefinitionIndex = 36080;

	struct alignas(4) BSourceCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BSourceCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSourceCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOURCECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_systemjump()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOURCECFG_GET_SYSTEMJUMP_OFFSET))(this);
		}

		::System::UInt32 get_sourceid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOURCECFG_GET_SOURCEID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOURCECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean jumptype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOURCECFG_JUMPTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_sourcetype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOURCECFG_GET_SOURCETYPE_OFFSET))(this);
		}

		::System::String* get_sourcedescription()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOURCECFG_GET_SOURCEDESCRIPTION_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOURCECFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_jumptype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOURCECFG_GET_JUMPTYPE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOURCECFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOURCECFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOURCECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::EEF2130EE90ED77F get_textid_sourcedescription()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOURCECFG_GET_TEXTID_SOURCEDESCRIPTION_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSourceCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSourceCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSourceCfg, ::miHoYo::HYG::ExcelData::BSourceCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOURCECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean jumptype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOURCECFG_JUMPTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOURCECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSourceCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSourceCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSourceCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSourceCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOURCECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOURCECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOURCECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSourceCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSourceCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSourceCfg, ::miHoYo::HYG::ExcelData::BSourceCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOURCECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSourceCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSourceCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSourceCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSourceCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOURCECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BSourceCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 ACF64626007236D9, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSourceCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOURCECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, ACF64626007236D9, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_openstatecfgid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSOURCECFG_GET_OPENSTATECFGID_OFFSET))(this);
		}
	};
}
