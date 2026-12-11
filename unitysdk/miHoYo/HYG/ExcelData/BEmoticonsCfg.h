#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x80EEE50)
#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x80EE920)
#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x80EE010)
#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x80EDB90)
#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x80EDAF0)
#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x80EEE10)
#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x80EDCE0)
#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GET_TEXTID_TEXT_OFFSET UNITYSDK_OFFSET(0x80EDD80)
#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x80EE4F0)
#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x80EE000)
#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x80EE160)
#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x80EDF80)
#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x80EDE00)
#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x80EE5B0)
#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80EEAB0)
#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80EE7B0)
#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x80EE6E0)
#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80EDE10)
#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x80ED5F0)
#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x80ED960)
#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG___INIT_OFFSET UNITYSDK_OFFSET(0x80EE9F0)
#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x80EE170)
#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x80ED6C0)
#define MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x80EEB70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEmoticonsCfg_TypeDefinitionIndex = 40774;

	struct alignas(4) BEmoticonsCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEmoticonsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEmoticonsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEmoticonsCfg, ::miHoYo::HYG::ExcelData::BEmoticonsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B1A9674916F78E29, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, B1A9674916F78E29, FA2DC7BEF762974A);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GETSUBKEY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GET_ID_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_text()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GET_TEXTID_TEXT_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEmoticonsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEmoticonsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEmoticonsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEmoticonsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BEmoticonsCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B1A9674916F78E29, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BEmoticonsCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B1A9674916F78E29, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_text()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GET_TEXT_OFFSET))(this);
		}

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_groupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GET_GROUPID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEmoticonsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEmoticonsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEmoticonsCfg, ::miHoYo::HYG::ExcelData::BEmoticonsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEmoticonsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEmoticonsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEmoticonsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEmoticonsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BEmoticonsCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEmoticonsCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B1A9674916F78E29, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, B1A9674916F78E29, FA2DC7BEF762974A);
		}

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_GET_ICON_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEMOTICONSCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
