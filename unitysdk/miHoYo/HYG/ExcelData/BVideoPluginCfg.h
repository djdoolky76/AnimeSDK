#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_BACKUPPATCH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E0C470)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_BACKUPPATCH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E0D7F0)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_BGCOLOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E0D580)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_BGCOLOR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E0D8B0)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E0D210)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6E0D380)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6E0BDA0)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET_AUDIOTRACHTYPE_OFFSET UNITYSDK_OFFSET(0x6E0CD10)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET_BACKUPPATCH_OFFSET UNITYSDK_OFFSET(0x6E0C5A0)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET_BGCOLOR_OFFSET UNITYSDK_OFFSET(0x6E0CDB0)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET_CANSKIP_OFFSET UNITYSDK_OFFSET(0x6E0D2E0)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET_FADEINTIME_OFFSET UNITYSDK_OFFSET(0x6E0CC70)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET_FADEOUTTIME_OFFSET UNITYSDK_OFFSET(0x6E0C3D0)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6E0BEF0)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET_ISFULLSCREEN_OFFSET UNITYSDK_OFFSET(0x6E0CEC0)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET_MASKCOLOR_OFFSET UNITYSDK_OFFSET(0x6E0C5E0)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET_PATH_OFFSET UNITYSDK_OFFSET(0x6E0C620)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET_SUBTITLESPATH_OFFSET UNITYSDK_OFFSET(0x6E0C7E0)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6E0D7E0)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6E0BD90)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6E0C100)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6E0C180)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_MASKCOLOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E0D450)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_MASKCOLOR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E0C720)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E0C260)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6E0C190)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E0CDF0)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6E0BF90)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_PATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E0D6B0)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_PATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E0CF60)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_SUBTITLESPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E0D0E0)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_SUBTITLESPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E0D020)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6E0CAE0)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6E0C660)
#define MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6E0C820)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BVideoPluginCfg_TypeDefinitionIndex = 34671;

	struct alignas(4) BVideoPluginCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BVideoPluginCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVideoPluginCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVideoPluginCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVideoPluginCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BVideoPluginCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BVideoPluginCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVideoPluginCfg, ::miHoYo::HYG::ExcelData::BVideoPluginCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BVideoPluginCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVideoPluginCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVideoPluginCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVideoPluginCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Single get_fadeouttime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET_FADEOUTTIME_OFFSET))(this);
		}

		::System::Boolean backuppatch_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_BACKUPPATCH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_backuppatch()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET_BACKUPPATCH_OFFSET))(this);
		}

		::System::String* get_maskcolor()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET_MASKCOLOR_OFFSET))(this);
		}

		::System::String* get_path()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET_PATH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean maskcolor_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_MASKCOLOR_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_subtitlespath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET_SUBTITLESPATH_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BVideoPluginCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BVideoPluginCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Single get_fadeintime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET_FADEINTIME_OFFSET))(this);
		}

		::System::Int32 get_audiotrachtype()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET_AUDIOTRACHTYPE_OFFSET))(this);
		}

		::System::String* get_bgcolor()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET_BGCOLOR_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BVideoPluginCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BVideoPluginCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BVideoPluginCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BVideoPluginCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVideoPluginCfg, ::miHoYo::HYG::ExcelData::BVideoPluginCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_isfullscreen()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET_ISFULLSCREEN_OFFSET))(this);
		}

		::System::Boolean path_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_PATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean subtitlespath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_SUBTITLESPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean subtitlespath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_SUBTITLESPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_canskip()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET_CANSKIP_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean maskcolor_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_MASKCOLOR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean bgcolor_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_BGCOLOR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean path_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_PATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean backuppatch_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_BACKUPPATCH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean bgcolor_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIDEOPLUGINCFG_BGCOLOR_IS_EMPTY_OFFSET))(this);
		}
	};
}
