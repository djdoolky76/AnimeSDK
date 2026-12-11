#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x8241E20)
#define MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8241F70)
#define MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x82416C0)
#define MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_GET_HABITSNAME_OFFSET UNITYSDK_OFFSET(0x8242300)
#define MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x82418C0)
#define MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x8241810)
#define MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_GET_TEXTID_HABITSNAME_OFFSET UNITYSDK_OFFSET(0x8241EF0)
#define MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x82416B0)
#define MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x82418B0)
#define MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8241400)
#define MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x82423C0)
#define MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x8242110)
#define MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8242240)
#define MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8242040)
#define MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8241480)
#define MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8241900)
#define MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8241290)
#define MIHOYO_HYG_EXCELDATA_BCREHABITSCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8241C90)
#define MIHOYO_HYG_EXCELDATA_BCREHABITSCFG___INIT_OFFSET UNITYSDK_OFFSET(0x82415F0)
#define MIHOYO_HYG_EXCELDATA_BCREHABITSCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x82419D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCreHabitsCfg_TypeDefinitionIndex = 28422;

	struct alignas(4) BCreHabitsCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCreHabitsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreHabitsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreHabitsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreHabitsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCreHabitsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreHabitsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreHabitsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreHabitsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREHABITSCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_GET_ICON_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCreHabitsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreHabitsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreHabitsCfg, ::miHoYo::HYG::ExcelData::BCreHabitsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BCreHabitsCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCreHabitsCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREHABITSCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::EEF2130EE90ED77F get_textid_habitsname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_GET_TEXTID_HABITSNAME_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCreHabitsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreHabitsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreHabitsCfg, ::miHoYo::HYG::ExcelData::BCreHabitsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_habitsname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_GET_HABITSNAME_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCreHabitsCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCreHabitsCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREHABITSCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREHABITSCFG_GET___POS_OFFSET))(this);
		}
	};
}
