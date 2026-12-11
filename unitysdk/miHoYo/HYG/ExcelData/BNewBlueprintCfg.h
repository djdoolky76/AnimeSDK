#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace Proto { class EntityData; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::ExcelData { class BNewBlueprintCfgEx; }

#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_CAMERADUMMYPOS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6990200)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_CAMERADUMMYPOS_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x698EF00)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_CAMERALOOKATPOS_EQUALS_OFFSET UNITYSDK_OFFSET(0x69900C0)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_CAMERALOOKATPOS_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x69905D0)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x69904E0)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x698FBB0)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x698E800)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_CAMERADUMMYPOS_OFFSET UNITYSDK_OFFSET(0x6990800)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_CAMERALOOKATPOS_OFFSET UNITYSDK_OFFSET(0x6990080)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_ENTITYLIST_OFFSET UNITYSDK_OFFSET(0x698F4F0)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_EX_OFFSET UNITYSDK_OFFSET(0x698F620)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x6990370)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x698E990)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_JSONDATA_OFFSET UNITYSDK_OFFSET(0x698E4F0)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x698FF80)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_SHOWITEMROTATE_OFFSET UNITYSDK_OFFSET(0x6990760)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_SORTID_OFFSET UNITYSDK_OFFSET(0x698E530)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x698E650)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_TOOLTABLEICON_OFFSET UNITYSDK_OFFSET(0x6990330)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_UNLOCKTRACKERID_OFFSET UNITYSDK_OFFSET(0x6990840)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x698E4E0)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x698F420)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x698E5D0)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x69901F0)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x698F690)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x698F430)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_JSONDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x69903B0)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_JSONDATA_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x698FAF0)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_LOADENTITYLIST_OFFSET UNITYSDK_OFFSET(0x698EFC0)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6990690)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x698FC80)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x698F890)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x698F7C0)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_TOOLTABLEICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x698E6D0)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_TOOLTABLEICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x698FA30)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG__CCTOR_OFFSET UNITYSDK_OFFSET(0x698FE30)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x698ED30)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x698FEC0)
#define MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x698EA30)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNewBlueprintCfg_TypeDefinitionIndex = 32483;

	struct alignas(4) BNewBlueprintCfg
	{
		static ::System::Collections::Generic::List_1<::Proto::EntityData*>** StaticGet_EmptyEntityList()
		{
			return (::System::Collections::Generic::List_1<::Proto::EntityData*>**)Il2CppClass::FromTypeDefinitionIndex(BNewBlueprintCfg_TypeDefinitionIndex)->GetStaticField(0x18560, 2);
		}
		::Google::FlatBuffers::Table __p; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG__CCTOR_OFFSET))();
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_jsondata()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_JSONDATA_OFFSET))(this);
		}

		::System::UInt32 get_sortid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_SORTID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET___INVALID_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::Boolean tooltableicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_TOOLTABLEICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNewBlueprintCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNewBlueprintCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean cameradummypos_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_CAMERADUMMYPOS_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Collections::Generic::List_1<::Proto::EntityData*>* LoadEntityList(::miHoYo::HYG::ExcelData::BNewBlueprintCfg A8BA3DF72DCA74F3)
		{
			return ((::System::Collections::Generic::List_1<::Proto::EntityData*>*(*)(::miHoYo::HYG::ExcelData::BNewBlueprintCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_LOADENTITYLIST_OFFSET))(A8BA3DF72DCA74F3);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Proto::EntityData*>* get_entityList()
		{
			return ((::System::Collections::Generic::List_1<::Proto::EntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_ENTITYLIST_OFFSET))(this);
		}

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNewBlueprintCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNewBlueprintCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewBlueprintCfg, ::miHoYo::HYG::ExcelData::BNewBlueprintCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNewBlueprintCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewBlueprintCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewBlueprintCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewBlueprintCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean tooltableicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_TOOLTABLEICON_IS_EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNewBlueprintCfgEx* get_ex()
		{
			return ((::miHoYo::HYG::ExcelData::BNewBlueprintCfgEx*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_EX_OFFSET))(this);
		}

		::System::Boolean jsondata_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_JSONDATA_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNewBlueprintCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewBlueprintCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewBlueprintCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewBlueprintCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_NAME_OFFSET))(this);
		}

		::System::String* get_cameralookatpos()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_CAMERALOOKATPOS_OFFSET))(this);
		}

		::System::Boolean cameralookatpos_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_CAMERALOOKATPOS_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean cameradummypos_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_CAMERADUMMYPOS_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_tooltableicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_TOOLTABLEICON_OFFSET))(this);
		}

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_ICON_OFFSET))(this);
		}

		::System::Boolean jsondata_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_JSONDATA_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean cameralookatpos_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_CAMERALOOKATPOS_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNewBlueprintCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNewBlueprintCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewBlueprintCfg, ::miHoYo::HYG::ExcelData::BNewBlueprintCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNewBlueprintCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNewBlueprintCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_showitemrotate()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_SHOWITEMROTATE_OFFSET))(this);
		}

		::System::String* get_cameradummypos()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_CAMERADUMMYPOS_OFFSET))(this);
		}

		::System::UInt32 get_unlocktrackerid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBLUEPRINTCFG_GET_UNLOCKTRACKERID_OFFSET))(this);
		}
	};
}
