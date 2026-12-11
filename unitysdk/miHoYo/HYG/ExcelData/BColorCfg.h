#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_COLORTAGSYN1_EQUALS_OFFSET UNITYSDK_OFFSET(0x6788230)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_COLORTAGSYN1_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6788ED0)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_COLORTAGSYN2_EQUALS_OFFSET UNITYSDK_OFFSET(0x6787ED0)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_COLORTAGSYN2_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6788430)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_COLORTAGSYN_EQUALS_OFFSET UNITYSDK_OFFSET(0x6788880)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_COLORTAGSYN_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6787860)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6788B20)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6788360)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6787B80)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET_COLORTAGSYN1_OFFSET UNITYSDK_OFFSET(0x6788E90)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET_COLORTAGSYN2_OFFSET UNITYSDK_OFFSET(0x6787D70)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET_COLORTAGSYN_OFFSET UNITYSDK_OFFSET(0x6787DC0)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x6788DE0)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6787CD0)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6787720)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET_TAG_OFFSET UNITYSDK_OFFSET(0x67881F0)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x67877E0)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6787920)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6788E80)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6788170)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6787DB0)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67889B0)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6787E00)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67884F0)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6788000)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_TAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6788BF0)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG_TAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6788D20)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6787930)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6787AC0)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x67885C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BColorCfg_TypeDefinitionIndex = 31550;

	struct alignas(4) BColorCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean colortagsyn_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_COLORTAGSYN_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BColorCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BColorCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_colortagsyn2()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET_COLORTAGSYN2_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_colortagsyn()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET_COLORTAGSYN_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BColorCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BColorCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorCfg, ::miHoYo::HYG::ExcelData::BColorCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean colortagsyn2_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_COLORTAGSYN2_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BColorCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_tag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET_TAG_OFFSET))(this);
		}

		::System::Boolean colortagsyn1_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_COLORTAGSYN1_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean colortagsyn2_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_COLORTAGSYN2_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BColorCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BColorCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorCfg, ::miHoYo::HYG::ExcelData::BColorCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BColorCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BColorCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean colortagsyn_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_COLORTAGSYN_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BColorCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean tag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_TAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::Boolean tag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_TAG_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_color()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET_COLOR_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_colortagsyn1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_GET_COLORTAGSYN1_OFFSET))(this);
		}

		::System::Boolean colortagsyn1_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFG_COLORTAGSYN1_IS_EMPTY_OFFSET))(this);
		}
	};
}
