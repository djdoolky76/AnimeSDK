#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_ATL_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E46750)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_ATL_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E46190)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_EFFECTDEF_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E45A00)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_EFFECTDEF_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E46690)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E45B70)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6E457C0)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6E46A90)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET_ATL_OFFSET UNITYSDK_OFFSET(0x6E46150)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET_BOARDTYPE_OFFSET UNITYSDK_OFFSET(0x6E469F0)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0x6E45720)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x6E464A0)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET_EFFECTDEF_OFFSET UNITYSDK_OFFSET(0x6E45B30)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6E45960)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET_TAGRANGE_OFFSET UNITYSDK_OFFSET(0x6E46110)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET_TEXTID_TIPTEXT_OFFSET UNITYSDK_OFFSET(0x6E46600)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET_TIPTEXT_OFFSET UNITYSDK_OFFSET(0x6E46540)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6E46490)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6E45890)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6E45C40)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6E46680)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E463C0)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6E46250)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E46880)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6E45590)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_TAGRANGE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E46BE0)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_TAGRANGE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E458A0)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6E45F80)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6E45660)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6E45CC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCookEatEffectCfg_TypeDefinitionIndex = 34804;

	struct alignas(4) BCookEatEffectCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCookEatEffectCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookEatEffectCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookEatEffectCfg, ::miHoYo::HYG::ExcelData::BCookEatEffectCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_buffid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET_BUFFID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean tagrange_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_TAGRANGE_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean effectdef_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_EFFECTDEF_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_effectdef()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET_EFFECTDEF_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCookEatEffectCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCookEatEffectCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_tagrange()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET_TAGRANGE_OFFSET))(this);
		}

		::System::String* get_atl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET_ATL_OFFSET))(this);
		}

		::System::Boolean atl_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_ATL_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCookEatEffectCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookEatEffectCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookEatEffectCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookEatEffectCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCookEatEffectCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookEatEffectCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookEatEffectCfg, ::miHoYo::HYG::ExcelData::BCookEatEffectCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_duration()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET_DURATION_OFFSET))(this);
		}

		::System::String* get_tiptext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET_TIPTEXT_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean effectdef_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_EFFECTDEF_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean atl_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_ATL_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCookEatEffectCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookEatEffectCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookEatEffectCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookEatEffectCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BCookEatEffectCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCookEatEffectCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_boardtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET_BOARDTYPE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean tagrange_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_TAGRANGE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::EEF2130EE90ED77F get_textid_tiptext()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATEFFECTCFG_GET_TEXTID_TIPTEXT_OFFSET))(this);
		}
	};
}
