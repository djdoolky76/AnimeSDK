#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_EDITORPLACECFGID_EQUALS_OFFSET UNITYSDK_OFFSET(0x80B6C00)
#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_EDITORPLACECFGID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80B6630)
#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x80B6DF0)
#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x80B6F00)
#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x80B5F60)
#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_GET_EDITORPLACECFGID_OFFSET UNITYSDK_OFFSET(0x80B66F0)
#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_GET_MODELORIENTATIONMODE_OFFSET UNITYSDK_OFFSET(0x80B6EC0)
#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_GET_NORMALPLACECFGID_OFFSET UNITYSDK_OFFSET(0x80B6230)
#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_GET_PLACECFGID_OFFSET UNITYSDK_OFFSET(0x80B60B0)
#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x80B6860)
#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x80B6B30)
#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x80B5E10)
#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x80B6220)
#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_MODELORIENTATIONMODE_EQUALS_OFFSET UNITYSDK_OFFSET(0x80B6FD0)
#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_MODELORIENTATIONMODE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80B6B40)
#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_NORMALPLACECFGID_EQUALS_OFFSET UNITYSDK_OFFSET(0x80B6730)
#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_NORMALPLACECFGID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80B6D30)
#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80B64C0)
#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x80B5E90)
#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80B6150)
#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x80B5CA0)
#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x80B6270)
#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG___INIT_OFFSET UNITYSDK_OFFSET(0x80B6400)
#define MIHOYO_HYG_EXCELDATA_BPLACEIDCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x80B6870)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlaceIDCfg_TypeDefinitionIndex = 40658;

	struct alignas(4) BPlaceIDCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlaceIDCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlaceIDCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlaceIDCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlaceIDCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlaceIDCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlaceIDCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlaceIDCfg, ::miHoYo::HYG::ExcelData::BPlaceIDCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlaceIDCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlaceIDCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlaceIDCfg, ::miHoYo::HYG::ExcelData::BPlaceIDCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_normalplacecfgid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_GET_NORMALPLACECFGID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlaceIDCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlaceIDCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlaceIDCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlaceIDCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlaceIDCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlaceIDCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean editorplacecfgid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_EDITORPLACECFGID_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_editorplacecfgid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_GET_EDITORPLACECFGID_OFFSET))(this);
		}

		::System::Boolean normalplacecfgid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_NORMALPLACECFGID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPlaceIDCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A6E6CCD9E2F34716, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlaceIDCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A6E6CCD9E2F34716, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean modelorientationmode_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_MODELORIENTATIONMODE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean editorplacecfgid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_EDITORPLACECFGID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean normalplacecfgid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_NORMALPLACECFGID_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_placecfgid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_GET_PLACECFGID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_modelorientationmode()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_GET_MODELORIENTATIONMODE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean modelorientationmode_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLACEIDCFG_MODELORIENTATIONMODE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}
