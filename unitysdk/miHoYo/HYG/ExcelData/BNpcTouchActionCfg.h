#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_ACTIONTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6257580)
#define MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_ACTIONTAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6257E90)
#define MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_ARCHPORACTIONTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6257840)
#define MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_ARCHPORACTIONTAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x62573B0)
#define MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6257470)
#define MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x62576B0)
#define MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x62581A0)
#define MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_GET_ACTIONTAG_OFFSET UNITYSDK_OFFSET(0x6257540)
#define MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_GET_ARCHPORACTIONTAG_OFFSET UNITYSDK_OFFSET(0x62582F0)
#define MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6257270)
#define MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x62571D0)
#define MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6258190)
#define MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x62573A0)
#define MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6257310)
#define MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6257390)
#define MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62580C0)
#define MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6257F50)
#define MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6258330)
#define MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6257DC0)
#define MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6257C30)
#define MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6257780)
#define MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6257970)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcTouchActionCfg_TypeDefinitionIndex = 26179;

	struct alignas(4) BNpcTouchActionCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_GET_NPCID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean archporactiontag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_ARCHPORACTIONTAG_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_actiontag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_GET_ACTIONTAG_OFFSET))(this);
		}

		::System::Boolean actiontag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_ACTIONTAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean archporactiontag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_ARCHPORACTIONTAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcTouchActionCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTouchActionCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcTouchActionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcTouchActionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTouchActionCfg, ::miHoYo::HYG::ExcelData::BNpcTouchActionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean actiontag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_ACTIONTAG_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcTouchActionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTouchActionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTouchActionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTouchActionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcTouchActionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcTouchActionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTouchActionCfg, ::miHoYo::HYG::ExcelData::BNpcTouchActionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_archporactiontag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_GET_ARCHPORACTIONTAG_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcTouchActionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTouchActionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTouchActionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTouchActionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNpcTouchActionCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTouchActionCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTOUCHACTIONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
