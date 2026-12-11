#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_EFFECTREGIONLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x61E8750)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_EFFECTREGIONLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x61E93B0)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x61E8FA0)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x61E8280)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x61E8B20)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET_EFFECTREGIONLIST_OFFSET UNITYSDK_OFFSET(0x61E8F60)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET_GAMEVERSIONBEGIN_OFFSET UNITYSDK_OFFSET(0x61E86B0)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET_GAMEVERSIONEND_OFFSET UNITYSDK_OFFSET(0x61E9070)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x61E8C70)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET_IMPRESSION1_OFFSET UNITYSDK_OFFSET(0x61E8580)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET_IMPRESSION2_OFFSET UNITYSDK_OFFSET(0x61E8350)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET_ZODIACNAME_OFFSET UNITYSDK_OFFSET(0x61E9900)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET_ZODIACPREFAB_OFFSET UNITYSDK_OFFSET(0x61E98C0)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x61E9950)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x61E9940)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x61E8620)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x61E86A0)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x61E89B0)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x61E84B0)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x61E9730)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x61E9240)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_ZODIACNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x61E8880)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_ZODIACNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x61E83F0)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_ZODIACPREFAB_EQUALS_OFFSET UNITYSDK_OFFSET(0x61E9110)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_ZODIACPREFAB_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x61E9800)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x61E8D10)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x61E8EA0)
#define MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x61E9470)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBestieCeremonyCfg_TypeDefinitionIndex = 25982;

	struct alignas(4) BBestieCeremonyCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_impression2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET_IMPRESSION2_OFFSET))(this);
		}

		::System::Boolean zodiacname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_ZODIACNAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBestieCeremonyCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBestieCeremonyCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBestieCeremonyCfg, ::miHoYo::HYG::ExcelData::BBestieCeremonyCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_impression1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET_IMPRESSION1_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET___POS_OFFSET))(this);
		}

		::System::Single get_gameversionbegin()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET_GAMEVERSIONBEGIN_OFFSET))(this);
		}

		::System::Boolean effectregionlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_EFFECTREGIONLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean zodiacname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_ZODIACNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBestieCeremonyCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBestieCeremonyCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBestieCeremonyCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBestieCeremonyCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BBestieCeremonyCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBestieCeremonyCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_effectregionlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET_EFFECTREGIONLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Single get_gameversionend()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET_GAMEVERSIONEND_OFFSET))(this);
		}

		::System::Boolean zodiacprefab_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_ZODIACPREFAB_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBestieCeremonyCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBestieCeremonyCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBestieCeremonyCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBestieCeremonyCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean effectregionlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_EFFECTREGIONLIST_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BBestieCeremonyCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BBestieCeremonyCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBestieCeremonyCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBestieCeremonyCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBestieCeremonyCfg, ::miHoYo::HYG::ExcelData::BBestieCeremonyCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean zodiacprefab_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_ZODIACPREFAB_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_zodiacprefab()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET_ZODIACPREFAB_OFFSET))(this);
		}

		::System::String* get_zodiacname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET_ZODIACNAME_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBESTIECEREMONYCFG_GET___BB_OFFSET))(this);
		}
	};
}
