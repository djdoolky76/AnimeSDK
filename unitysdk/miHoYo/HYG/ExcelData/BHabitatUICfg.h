#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_CAMERADUMMYPOS_OFFSET UNITYSDK_OFFSET(0x739F6F0)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_CAMERALOOKATPOS_OFFSET UNITYSDK_OFFSET(0x739EC30)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x739E680)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GETCAMERADUMMYPOS_OFFSET UNITYSDK_OFFSET(0x739E090)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GETCAMERALOOKATPOS_OFFSET UNITYSDK_OFFSET(0x739F260)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x739FCF0)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x739E750)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GETREQUIREMENTID_OFFSET UNITYSDK_OFFSET(0x739E8D0)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_CAMERADUMMYPOSLENGTH_OFFSET UNITYSDK_OFFSET(0x739E8A0)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_CAMERALOOKATPOSLENGTH_OFFSET UNITYSDK_OFFSET(0x739E650)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x739EBF0)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x739E2D0)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x739E9E0)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_PRESETROADPREFAB_OFFSET UNITYSDK_OFFSET(0x739DE00)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_REFERDESC_OFFSET UNITYSDK_OFFSET(0x739F3A0)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_REFERENTITY_OFFSET UNITYSDK_OFFSET(0x739E610)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_REQUIREMENTIDLENGTH_OFFSET UNITYSDK_OFFSET(0x739F370)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_SHOWITEMROTATE_OFFSET UNITYSDK_OFFSET(0x739F460)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_SORTID_OFFSET UNITYSDK_OFFSET(0x739DD60)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x739EAA0)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_TEXTID_REFERDESC_OFFSET UNITYSDK_OFFSET(0x739EFB0)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_TOOLTABLEICON_OFFSET UNITYSDK_OFFSET(0x739F9E0)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x739DD50)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x739DD40)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x739DCC0)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x739FA20)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x739F5C0)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x739F1A0)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x739F030)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x739EB20)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x739E4A0)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x739DBF0)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_PRESETROADPREFAB_EQUALS_OFFSET UNITYSDK_OFFSET(0x739F8B0)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_PRESETROADPREFAB_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x739F500)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_REFERENTITY_EQUALS_OFFSET UNITYSDK_OFFSET(0x739E1A0)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_REFERENTITY_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x739FDC0)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_REQUIREMENTID_OFFSET UNITYSDK_OFFSET(0x739EDF0)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_TOOLTABLEICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x739E370)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG_TOOLTABLEICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x739DB30)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x739DE40)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG___INIT_OFFSET UNITYSDK_OFFSET(0x739DFD0)
#define MIHOYO_HYG_EXCELDATA_BHABITATUICFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x739FA30)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHabitatUICfg_TypeDefinitionIndex = 37126;

	struct alignas(4) BHabitatUICfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean tooltableicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_TOOLTABLEICON_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHabitatUICfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHabitatUICfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatUICfg, ::miHoYo::HYG::ExcelData::BHabitatUICfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_sortid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_SORTID_OFFSET))(this);
		}

		::System::String* get_presetroadprefab()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_PRESETROADPREFAB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BHabitatUICfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHabitatUICfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::Single>* Getcameradummypos()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GETCAMERADUMMYPOS_OFFSET))(this);
		}

		::System::Boolean referentity_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_REFERENTITY_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean tooltableicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_TOOLTABLEICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHabitatUICfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatUICfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatUICfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatUICfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_referentity()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_REFERENTITY_OFFSET))(this);
		}

		::System::Int32 get_cameralookatposLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_CAMERALOOKATPOSLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get_cameradummyposLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_CAMERADUMMYPOSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getrequirementid()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GETREQUIREMENTID_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHabitatUICfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHabitatUICfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatUICfg, ::miHoYo::HYG::ExcelData::BHabitatUICfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_ICON_OFFSET))(this);
		}

		::System::Single cameralookatpos(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_CAMERALOOKATPOS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::UInt32 requirementid(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_REQUIREMENTID_OFFSET))(this, E529A3C82D2B0608);
		}

		::EEF2130EE90ED77F get_textid_referdesc()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_TEXTID_REFERDESC_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHabitatUICfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatUICfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatUICfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatUICfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Single>* Getcameralookatpos()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GETCAMERALOOKATPOS_OFFSET))(this);
		}

		::System::Int32 get_requirementidLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_REQUIREMENTIDLENGTH_OFFSET))(this);
		}

		::System::String* get_referdesc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_REFERDESC_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_showitemrotate()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_SHOWITEMROTATE_OFFSET))(this);
		}

		::System::Boolean presetroadprefab_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_PRESETROADPREFAB_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::Single cameradummypos(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_CAMERADUMMYPOS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean presetroadprefab_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_PRESETROADPREFAB_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_tooltableicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET_TOOLTABLEICON_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BHabitatUICfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BHabitatUICfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean referentity_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATUICFG_REFERENTITY_IS_EMPTY_OFFSET))(this);
		}
	};
}
