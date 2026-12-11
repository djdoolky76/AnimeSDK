#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_DESC_EQUALS_OFFSET UNITYSDK_OFFSET(0x8179EE0)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_DESC_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x817A7B0)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x817A020)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x817A0F0)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8179C30)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0x817A9B0)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_GET_LINKID_OFFSET UNITYSDK_OFFSET(0x8179D80)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_GET_WINDOWIDS_OFFSET UNITYSDK_OFFSET(0x817AAC0)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x817A010)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x817A1C0)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8179BB0)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x817A9A0)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x817A6E0)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8179A40)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x817AB00)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x817A9F0)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_WINDOWIDS_EQUALS_OFFSET UNITYSDK_OFFSET(0x817A870)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_WINDOWIDS_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8179E20)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x817A490)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x817A620)
#define MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x817A1D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGuideWindowLinkCfg_TypeDefinitionIndex = 27963;

	struct alignas(4) BGuideWindowLinkCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean windowids_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_WINDOWIDS_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean desc_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_DESC_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BABE5C63EBA5F1A0, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BABE5C63EBA5F1A0, FA2DC7BEF762974A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg, ::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean desc_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_DESC_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_linkid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_GET_LINKID_OFFSET))(this);
		}

		::System::Boolean windowids_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_WINDOWIDS_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_GET_DESC_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg, ::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_windowids()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_GET_WINDOWIDS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGuideWindowLinkCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGUIDEWINDOWLINKCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
