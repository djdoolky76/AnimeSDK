#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x720FE00)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7210480)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7210DC0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_GET_HASTITLEBGTEXTURE_OFFSET UNITYSDK_OFFSET(0x7210550)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_GET_TITLEBGCOLOR_OFFSET UNITYSDK_OFFSET(0x7210CC0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_GET_TITLEBG_OFFSET UNITYSDK_OFFSET(0x7210440)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_GET_TITLEID_OFFSET UNITYSDK_OFFSET(0x72103A0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_GET_TITLEPREFABPATH_OFFSET UNITYSDK_OFFSET(0x7210720)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x72112D0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x720FDE0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x720FED0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x720FDF0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72110A0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7210FD0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7210BF0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7210950)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_TITLEBGCOLOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x72105F0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_TITLEBGCOLOR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7210F10)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_TITLEBG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7210AC0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_TITLEBG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7211210)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_TITLEPREFABPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x7210820)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_TITLEPREFABPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7210D00)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7210210)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7210760)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x720FF50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlayerTitleResCfg_TypeDefinitionIndex = 36566;

	struct alignas(4) BPlayerTitleResCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPlayerTitleResCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B80D3A7A464C76B3, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleResCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B80D3A7A464C76B3, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_titlebg()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_GET_TITLEBG_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get_hastitlebgtexture()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_GET_HASTITLEBGTEXTURE_OFFSET))(this);
		}

		::System::Boolean titlebgcolor_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_TITLEBGCOLOR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_titleprefabpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_GET_TITLEPREFABPATH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlayerTitleResCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleResCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean titleprefabpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_TITLEPREFABPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlayerTitleResCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleResCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleResCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleResCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_titleid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_GET_TITLEID_OFFSET))(this);
		}

		::System::Boolean titlebg_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_TITLEBG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlayerTitleResCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerTitleResCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleResCfg, ::miHoYo::HYG::ExcelData::BPlayerTitleResCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_titlebgcolor()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_GET_TITLEBGCOLOR_OFFSET))(this);
		}

		::System::Boolean titleprefabpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_TITLEPREFABPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean titlebgcolor_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_TITLEBGCOLOR_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlayerTitleResCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerTitleResCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleResCfg, ::miHoYo::HYG::ExcelData::BPlayerTitleResCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlayerTitleResCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleResCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleResCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleResCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean titlebg_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_TITLEBG_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFG_GET___BB_OFFSET))(this);
		}
	};
}
