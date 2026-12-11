#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_CONTENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D6A4B0)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_CONTENT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7D6A6A0)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D6A760)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7D6A270)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7D69F80)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x7D6A180)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7D69E10)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_GET_SCENETYPE_OFFSET UNITYSDK_OFFSET(0x7D6A1C0)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_GET_SHOWTYPE_OFFSET UNITYSDK_OFFSET(0x7D6A0E0)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7D6A260)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7D6A0D0)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7D69940)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7D6A830)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D6A910)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7D6A840)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D6A340)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7D69EB0)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7D69C80)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7D6A5E0)
#define MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7D699C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDefaultShortcutTextCfg_TypeDefinitionIndex = 39043;

	struct alignas(4) BDefaultShortcutTextCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BDefaultShortcutTextCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDefaultShortcutTextCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDefaultShortcutTextCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDefaultShortcutTextCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDefaultShortcutTextCfg, ::miHoYo::HYG::ExcelData::BDefaultShortcutTextCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_showtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_GET_SHOWTYPE_OFFSET))(this);
		}

		::System::String* get_content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_GET_CONTENT_OFFSET))(this);
		}

		::System::UInt32 get_scenetype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_GET_SCENETYPE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDefaultShortcutTextCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDefaultShortcutTextCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDefaultShortcutTextCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDefaultShortcutTextCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean content_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_CONTENT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean content_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_CONTENT_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDefaultShortcutTextCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDefaultShortcutTextCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDefaultShortcutTextCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDefaultShortcutTextCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDefaultShortcutTextCfg, ::miHoYo::HYG::ExcelData::BDefaultShortcutTextCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDefaultShortcutTextCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDefaultShortcutTextCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDefaultShortcutTextCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDefaultShortcutTextCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDEFAULTSHORTCUTTEXTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
