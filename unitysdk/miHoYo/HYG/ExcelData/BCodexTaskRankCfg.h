#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FB3670)
#define MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FB3B90)
#define MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6FB3C70)
#define MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x6FB37D0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6FB35D0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6FB38E0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x6FB39A0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6FB3810)
#define MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6FB37C0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6FB3740)
#define MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6FB3C60)
#define MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FB45E0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6FB4450)
#define MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FB4510)
#define MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6FB3E90)
#define MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FB3DC0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6FB3A20)
#define MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6FB4000)
#define MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6FB3820)
#define MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6FB4190)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCodexTaskRankCfg_TypeDefinitionIndex = 35170;

	struct alignas(4) BCodexTaskRankCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_GET_ICON_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCodexTaskRankCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexTaskRankCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexTaskRankCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexTaskRankCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCodexTaskRankCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexTaskRankCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexTaskRankCfg, ::miHoYo::HYG::ExcelData::BCodexTaskRankCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCodexTaskRankCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexTaskRankCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexTaskRankCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexTaskRankCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BCodexTaskRankCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexTaskRankCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BCodexTaskRankCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexTaskRankCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCodexTaskRankCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexTaskRankCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexTaskRankCfg, ::miHoYo::HYG::ExcelData::BCodexTaskRankCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTASKRANKCFG_GET_TEXTID_NAME_OFFSET))(this);
		}
	};
}
