#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x822B940)
#define MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x822BA10)
#define MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x822AD90)
#define MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GET_INITIALCHOICE_OFFSET UNITYSDK_OFFSET(0x822B1E0)
#define MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GET_PERMISSIONDES_OFFSET UNITYSDK_OFFSET(0x822BD80)
#define MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GET_PERMISSIONID_OFFSET UNITYSDK_OFFSET(0x822AEE0)
#define MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GET_PERMISSIONNAME_OFFSET UNITYSDK_OFFSET(0x822A9C0)
#define MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GET_PERMISSIONTYPE_OFFSET UNITYSDK_OFFSET(0x822AB00)
#define MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GET_TEXTID_PERMISSIONDES_OFFSET UNITYSDK_OFFSET(0x822B520)
#define MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GET_TEXTID_PERMISSIONNAME_OFFSET UNITYSDK_OFFSET(0x822AA80)
#define MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x822B5A0)
#define MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x822B1D0)
#define MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x822ABA0)
#define MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x822BFB0)
#define MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x822BFC0)
#define MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x822BE40)
#define MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x822B5B0)
#define MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x822AC20)
#define MIHOYO_HYG_EXCELDATA_BOPTIONSCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x822AF80)
#define MIHOYO_HYG_EXCELDATA_BOPTIONSCFG___INIT_OFFSET UNITYSDK_OFFSET(0x822B110)
#define MIHOYO_HYG_EXCELDATA_BOPTIONSCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x822B680)
#define MIHOYO_HYG_EXCELDATA_BOPTIONSCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x822BAE0)
#define MIHOYO_HYG_EXCELDATA_BOPTIONSCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x822B280)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BOptionsCfg_TypeDefinitionIndex = 28378;

	struct alignas(4) BOptionsCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_permissionname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GET_PERMISSIONNAME_OFFSET))(this);
		}

		::System::UInt32 get_permissiontype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GET_PERMISSIONTYPE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BOptionsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOptionsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOptionsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOptionsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_permissionname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GET_TEXTID_PERMISSIONNAME_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BOptionsCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BOptionsCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONSCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_initialchoice()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GET_INITIALCHOICE_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F78A31E4628B54B0, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONSCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F78A31E4628B54B0, FA2DC7BEF762974A);
		}

		::EEF2130EE90ED77F get_textid_permissiondes()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GET_TEXTID_PERMISSIONDES_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BOptionsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOptionsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOptionsCfg, ::miHoYo::HYG::ExcelData::BOptionsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_permissionid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GET_PERMISSIONID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BOptionsCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F78A31E4628B54B0, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BOptionsCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONSCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F78A31E4628B54B0, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GETHASHCODE_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F78A31E4628B54B0, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONSCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F78A31E4628B54B0, FA2DC7BEF762974A);
		}

		::System::String* get_permissiondes()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GET_PERMISSIONDES_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BOptionsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOptionsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOptionsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOptionsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONSCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BOptionsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOptionsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOptionsCfg, ::miHoYo::HYG::ExcelData::BOptionsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONSCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
