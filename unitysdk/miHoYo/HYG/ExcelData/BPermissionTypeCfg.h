#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6816FC0)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6818540)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x68183F0)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET_INITIALCHOICE_OFFSET UNITYSDK_OFFSET(0x6818280)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0x6817110)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET_PERMISSIONDES_OFFSET UNITYSDK_OFFSET(0x6817DF0)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET_PERMISSIONID_OFFSET UNITYSDK_OFFSET(0x68177E0)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET_PERMISSIONNAME_OFFSET UNITYSDK_OFFSET(0x68181C0)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET_PERMISSIONTYPE_OFFSET UNITYSDK_OFFSET(0x6817D50)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET_TEXTID_PERMISSIONDES_OFFSET UNITYSDK_OFFSET(0x6817EB0)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET_TEXTID_PERMISSIONNAME_OFFSET UNITYSDK_OFFSET(0x6818000)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6817F30)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6818610)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6817090)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6818080)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_OPTIONS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6818090)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_OPTIONS_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6817F40)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6818320)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6817220)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6817940)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6817150)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6817650)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6817880)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6817390)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6817AB0)
#define MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6818620)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPermissionTypeCfg_TypeDefinitionIndex = 26705;

	struct alignas(4) BPermissionTypeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_options()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET_OPTIONS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPermissionTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPermissionTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPermissionTypeCfg, ::miHoYo::HYG::ExcelData::BPermissionTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPermissionTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPermissionTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPermissionTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPermissionTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BPermissionTypeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F78A31E4628B54B0, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPermissionTypeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F78A31E4628B54B0, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPermissionTypeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPermissionTypeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPermissionTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPermissionTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPermissionTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPermissionTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F78A31E4628B54B0, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F78A31E4628B54B0, FA2DC7BEF762974A);
		}

		::System::UInt32 get_permissiontype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET_PERMISSIONTYPE_OFFSET))(this);
		}

		::System::String* get_permissiondes()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET_PERMISSIONDES_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean options_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_OPTIONS_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_permissionid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET_PERMISSIONID_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_permissiondes()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET_TEXTID_PERMISSIONDES_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_permissionname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET_TEXTID_PERMISSIONNAME_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean options_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_OPTIONS_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_permissionname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET_PERMISSIONNAME_OFFSET))(this);
		}

		::System::UInt32 get_initialchoice()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET_INITIALCHOICE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPermissionTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPermissionTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPermissionTypeCfg, ::miHoYo::HYG::ExcelData::BPermissionTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG_GET___EMPTY_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F78A31E4628B54B0, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERMISSIONTYPECFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F78A31E4628B54B0, FA2DC7BEF762974A);
		}
	};
}
