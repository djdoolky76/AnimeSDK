#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DF02C0)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7DF11C0)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7DF0DD0)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x7DF0F20)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x7DF0FE0)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7DF0160)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_GET_TEXTID_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x7DF0D50)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_GET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x7DF1290)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7DF0150)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7DF0990)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7DF0390)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7DF11B0)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DF0410)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7DF0200)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DF0BE0)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7DF0B10)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DF10E0)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7DF09A0)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7DF0800)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7DF1020)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7DF0540)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlanetMemoirsCfg_TypeDefinitionIndex = 39364;

	struct alignas(4) BPlanetMemoirsCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPlanetMemoirsCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetMemoirsCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlanetMemoirsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetMemoirsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetMemoirsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetMemoirsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlanetMemoirsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlanetMemoirsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetMemoirsCfg, ::miHoYo::HYG::ExcelData::BPlanetMemoirsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlanetMemoirsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetMemoirsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetMemoirsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetMemoirsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_description()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_GET_TEXTID_DESCRIPTION_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_description()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_GET_ICON_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlanetMemoirsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlanetMemoirsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetMemoirsCfg, ::miHoYo::HYG::ExcelData::BPlanetMemoirsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BPlanetMemoirsCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetMemoirsCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_trackerid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSCFG_GET_TRACKERID_OFFSET))(this);
		}
	};
}
