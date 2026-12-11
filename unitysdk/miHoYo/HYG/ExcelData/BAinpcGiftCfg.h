#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6862300)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6862A10)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x68625E0)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x6862540)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6862070)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x6861B80)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_GET_NOTE_OFFSET UNITYSDK_OFFSET(0x6862C50)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6862BB0)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6862930)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6862730)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6862280)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6862AE0)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_NOTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6862740)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_NOTE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6862AF0)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68623D0)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6861AB0)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6862940)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6862110)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6861EE0)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6862870)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6861C20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAinpcGiftCfg_TypeDefinitionIndex = 31789;

	struct alignas(4) BAinpcGiftCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAinpcGiftCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAinpcGiftCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAinpcGiftCfg, ::miHoYo::HYG::ExcelData::BAinpcGiftCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_itemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_GET_ITEMID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BAinpcGiftCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BAinpcGiftCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAinpcGiftCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAinpcGiftCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAinpcGiftCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAinpcGiftCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAinpcGiftCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAinpcGiftCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAinpcGiftCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAinpcGiftCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_GET_COUNT_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean note_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_NOTE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_GET_ID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAinpcGiftCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAinpcGiftCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAinpcGiftCfg, ::miHoYo::HYG::ExcelData::BAinpcGiftCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean note_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_NOTE_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_GET_NPCID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BAinpcGiftCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAinpcGiftCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_note()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTCFG_GET_NOTE_OFFSET))(this);
		}
	};
}
