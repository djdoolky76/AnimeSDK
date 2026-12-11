#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_ADDITEMLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x80C12F0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_ADDITEMLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80C0630)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x80BFF80)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x80C1220)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x80C0400)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET_ADDITEMLIST_OFFSET UNITYSDK_OFFSET(0x80C06F0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET_BIRTHDAYMISSINGITEMLETTERID_OFFSET UNITYSDK_OFFSET(0x80C0DF0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET_BIRTHDAYPHOTOLETTERID_OFFSET UNITYSDK_OFFSET(0x80C0E90)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x80C0550)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET_MAILID_OFFSET UNITYSDK_OFFSET(0x80C0C20)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET_NPCBIRTHDAYGIFTPOOL_OFFSET UNITYSDK_OFFSET(0x80C01E0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET_PERIODENDTIME_OFFSET UNITYSDK_OFFSET(0x80C0F30)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET_PERIODSTARTTIME_OFFSET UNITYSDK_OFFSET(0x80C01A0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET_PHOTOITEMID_OFFSET UNITYSDK_OFFSET(0x80C0B80)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET_PHOTONAME_OFFSET UNITYSDK_OFFSET(0x80C05F0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x80C1420)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x80C03F0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x80C0050)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x80C1500)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80C0280)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x80C00D0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80C1700)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x80C1430)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_PERIODENDTIME_EQUALS_OFFSET UNITYSDK_OFFSET(0x80C1510)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_PERIODENDTIME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80C1160)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_PERIODSTARTTIME_EQUALS_OFFSET UNITYSDK_OFFSET(0x80C0CC0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_PERIODSTARTTIME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80C0F70)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_PHOTONAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x80C1030)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_PHOTONAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80C1640)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x80C09F0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x80BFEC0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x80C0730)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBirthdayCfg_TypeDefinitionIndex = 40681;

	struct alignas(4) BBirthdayCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBirthdayCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBirthdayCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayCfg, ::miHoYo::HYG::ExcelData::BBirthdayCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_periodstarttime()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET_PERIODSTARTTIME_OFFSET))(this);
		}

		::System::UInt32 get_npcbirthdaygiftpool()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET_NPCBIRTHDAYGIFTPOOL_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBirthdayCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_photoname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET_PHOTONAME_OFFSET))(this);
		}

		::System::Boolean additemlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_ADDITEMLIST_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_additemlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET_ADDITEMLIST_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BBirthdayCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_photoitemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET_PHOTOITEMID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BBirthdayCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_mailid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET_MAILID_OFFSET))(this);
		}

		::System::Boolean periodstarttime_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_PERIODSTARTTIME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_birthdaymissingitemletterid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET_BIRTHDAYMISSINGITEMLETTERID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_birthdayphotoletterid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET_BIRTHDAYPHOTOLETTERID_OFFSET))(this);
		}

		::System::String* get_periodendtime()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET_PERIODENDTIME_OFFSET))(this);
		}

		::System::Boolean periodstarttime_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_PERIODSTARTTIME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean photoname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_PHOTONAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean periodendtime_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_PERIODENDTIME_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean additemlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_ADDITEMLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBirthdayCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBirthdayCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayCfg, ::miHoYo::HYG::ExcelData::BBirthdayCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean periodendtime_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_PERIODENDTIME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean photoname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_PHOTONAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBirthdayCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
