#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D0C060)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7D0BBE0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7D0BF00)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x7D0B750)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GET_PLAYERTITLEDES_OFFSET UNITYSDK_OFFSET(0x7D0B930)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GET_PLAYERTITLENAME_OFFSET UNITYSDK_OFFSET(0x7D0B7F0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GET_TEXTID_PLAYERTITLEDES_OFFSET UNITYSDK_OFFSET(0x7D0B2A0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GET_TEXTID_PLAYERTITLENAME_OFFSET UNITYSDK_OFFSET(0x7D0B8B0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GET_TITLEID_OFFSET UNITYSDK_OFFSET(0x7D0BE60)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7D0BE50)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7D0C050)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7D0BB60)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7D0BD70)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D0BD80)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7D0B9F0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D0C800)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7D0C3D0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7D0B5C0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7D0BCB0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7D0C540)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7D0B320)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7D0C130)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlayerTitleGroupCfg_TypeDefinitionIndex = 38805;

	struct alignas(4) BPlayerTitleGroupCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::EEF2130EE90ED77F get_textid_playertitledes()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GET_TEXTID_PLAYERTITLEDES_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B1A9674916F78E29, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, B1A9674916F78E29, FA2DC7BEF762974A);
		}

		::System::String* get_playertitlename()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GET_PLAYERTITLENAME_OFFSET))(this);
		}

		::System::String* get_playertitledes()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GET_PLAYERTITLEDES_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_groupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GET_GROUPID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg, ::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_titleid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GET_TITLEID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B1A9674916F78E29, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, B1A9674916F78E29, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B1A9674916F78E29, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B1A9674916F78E29, FA2DC7BEF762974A);
		}
		*/

		::EEF2130EE90ED77F get_textid_playertitlename()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_GET_TEXTID_PLAYERTITLENAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg, ::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLEGROUPCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
