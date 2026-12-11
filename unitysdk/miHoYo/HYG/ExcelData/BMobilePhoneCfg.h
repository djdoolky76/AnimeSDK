#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::ExcelData { class BMobilePhoneCfgEx; }

#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F77DE0)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7F784A0)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7F78E70)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_EX_OFFSET UNITYSDK_OFFSET(0x7F781A0)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x7F77D60)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7F78640)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_JUMPUI_OFFSET UNITYSDK_OFFSET(0x7F79760)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7F791B0)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_OPENSTATEID_OFFSET UNITYSDK_OFFSET(0x7F79380)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x7F782D0)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x7F79340)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x7F78FC0)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_UNLOCKTYPE_OFFSET UNITYSDK_OFFSET(0x7F77B90)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_UPDATEOPENSTATEIDSLIST_OFFSET UNITYSDK_OFFSET(0x7F78120)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_UPDATEOPENSTATEIDS_OFFSET UNITYSDK_OFFSET(0x7F77DA0)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_UPDATETYPE_OFFSET UNITYSDK_OFFSET(0x7F79540)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7F78E60)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7F79750)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7F77EB0)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7F78E50)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F788D0)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7F78210)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_JUMPUI_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F77F30)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_JUMPUI_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7F78810)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_OPENSTATEID_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F78370)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_OPENSTATEID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7F797A0)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F795E0)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7F79270)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F79040)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7F78570)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_SIZE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F77C30)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_SIZE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7F79480)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_UPDATEOPENSTATEIDS_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F786E0)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_UPDATEOPENSTATEIDS_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7F793C0)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7F78CC0)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7F78060)
#define MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7F78A00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMobilePhoneCfg_TypeDefinitionIndex = 39982;

	struct alignas(4) BMobilePhoneCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_unlocktype()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_UNLOCKTYPE_OFFSET))(this);
		}

		::System::Boolean size_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_SIZE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_ICON_OFFSET))(this);
		}

		::System::String* get_updateopenstateids()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_UPDATEOPENSTATEIDS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean jumpui_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_JUMPUI_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_updateopenstateidsList()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_UPDATEOPENSTATEIDSLIST_OFFSET))(this);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get_priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_PRIORITY_OFFSET))(this);
		}

		::System::Boolean openstateid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_OPENSTATEID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::miHoYo::HYG::ExcelData::BMobilePhoneCfgEx* get_ex()
		{
			return ((::miHoYo::HYG::ExcelData::BMobilePhoneCfgEx*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_EX_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMobilePhoneCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMobilePhoneCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMobilePhoneCfg, ::miHoYo::HYG::ExcelData::BMobilePhoneCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean updateopenstateids_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_UPDATEOPENSTATEIDS_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean jumpui_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_JUMPUI_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BMobilePhoneCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMobilePhoneCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GETMAINKEY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMobilePhoneCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMobilePhoneCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMobilePhoneCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMobilePhoneCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMobilePhoneCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMobilePhoneCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMobilePhoneCfg, ::miHoYo::HYG::ExcelData::BMobilePhoneCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_size()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_SIZE_OFFSET))(this);
		}

		::System::String* get_openstateid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_OPENSTATEID_OFFSET))(this);
		}

		::System::Boolean updateopenstateids_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_UPDATEOPENSTATEIDS_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean size_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_SIZE_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get_updatetype()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_UPDATETYPE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMobilePhoneCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMobilePhoneCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMobilePhoneCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMobilePhoneCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BMobilePhoneCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMobilePhoneCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_jumpui()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET_JUMPUI_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean openstateid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOBILEPHONECFG_OPENSTATEID_IS_EMPTY_OFFSET))(this);
		}
	};
}
