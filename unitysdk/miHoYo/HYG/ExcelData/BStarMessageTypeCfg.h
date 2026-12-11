#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x819FA10)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x819F940)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x819F7A0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0x819FC10)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x819F900)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x819F070)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GET_TEXTID_TYPEICON_OFFSET UNITYSDK_OFFSET(0x819F2E0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GET_TYPEICON_OFFSET UNITYSDK_OFFSET(0x819F360)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GET_VIEWICONPATH_OFFSET UNITYSDK_OFFSET(0x819F110)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x819F4F0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x819FCB0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x819E970)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x819F8F0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_ICONPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x819F670)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_ICONPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x819E8B0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x819F150)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x819E9F0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x819F500)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x819F420)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_VIEWICONPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x819FAE0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_VIEWICONPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x819EB60)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x819EEE0)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG___INIT_OFFSET UNITYSDK_OFFSET(0x819F220)
#define MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x819EC20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStarMessageTypeCfg_TypeDefinitionIndex = 28048;

	struct alignas(4) BStarMessageTypeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean iconpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_ICONPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStarMessageTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMessageTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMessageTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMessageTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean viewiconpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_VIEWICONPATH_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BStarMessageTypeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarMessageTypeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_viewiconpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GET_VIEWICONPATH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStarMessageTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarMessageTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMessageTypeCfg, ::miHoYo::HYG::ExcelData::BStarMessageTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BStarMessageTypeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarMessageTypeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::EEF2130EE90ED77F get_textid_typeicon()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GET_TEXTID_TYPEICON_OFFSET))(this);
		}

		::System::String* get_typeicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GET_TYPEICON_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStarMessageTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarMessageTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMessageTypeCfg, ::miHoYo::HYG::ExcelData::BStarMessageTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStarMessageTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMessageTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarMessageTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarMessageTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean iconpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_ICONPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_iconpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GET_ICONPATH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean viewiconpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_VIEWICONPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_eventid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GET_EVENTID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARMESSAGETYPECFG_GET___EMPTY_OFFSET))(this);
		}
	};
}
