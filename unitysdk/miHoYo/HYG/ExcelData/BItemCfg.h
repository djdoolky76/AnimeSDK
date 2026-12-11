#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBagTypeCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_EXCELDATA_BITEMCFG_ACTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x74D95F0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_ACTION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x74D7A80)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_APPEARSEASON_EQUALS_OFFSET UNITYSDK_OFFSET(0x74D9330)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_APPEARSEASON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x74D88A0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_APPEARTIME_EQUALS_OFFSET UNITYSDK_OFFSET(0x74D7E00)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_APPEARTIME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x74D85E0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_APPEARWEATHER_EQUALS_OFFSET UNITYSDK_OFFSET(0x74DA020)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_APPEARWEATHER_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x74D9530)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_AREA_EQUALS_OFFSET UNITYSDK_OFFSET(0x74D6EE0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_AREA_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x74D97C0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x74D7B40)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GALAXY_EQUALS_OFFSET UNITYSDK_OFFSET(0x74D7410)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GALAXY_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x74D7990)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74D9460)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x74D8AB0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GETSOURCEID_OFFSET UNITYSDK_OFFSET(0x74D89A0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_ACTION_OFFSET UNITYSDK_OFFSET(0x74D85A0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_APPEARSEASON_OFFSET UNITYSDK_OFFSET(0x74D83F0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_APPEARTIME_OFFSET UNITYSDK_OFFSET(0x74DA4E0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_APPEARWEATHER_OFFSET UNITYSDK_OFFSET(0x74D7540)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_AREA_OFFSET UNITYSDK_OFFSET(0x74D8960)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_BACKPACKTYPE_OFFSET UNITYSDK_OFFSET(0x74D9880)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_BAGTYPECFG_OFFSET UNITYSDK_OFFSET(0x74D9970)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_BAGTYPE_OFFSET UNITYSDK_OFFSET(0x74D6D60)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_DATASORTING_OFFSET UNITYSDK_OFFSET(0x74D9CC0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_DURABILITYLOSS_OFFSET UNITYSDK_OFFSET(0x74D7CA0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_EXCLUSIVELOGICTYPE_OFFSET UNITYSDK_OFFSET(0x74DA2C0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_FORBIDDENACTIONSID_OFFSET UNITYSDK_OFFSET(0x74DA520)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_GALAXY_OFFSET UNITYSDK_OFFSET(0x74DA360)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_GETDESCRIBE_OFFSET UNITYSDK_OFFSET(0x74D9270)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_GETPATH_OFFSET UNITYSDK_OFFSET(0x74D7F30)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_GOLDCOST_OFFSET UNITYSDK_OFFSET(0x74D6E00)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_HOLD_OFFSET UNITYSDK_OFFSET(0x74DA220)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_HP1_OFFSET UNITYSDK_OFFSET(0x74D7140)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_HP2_OFFSET UNITYSDK_OFFSET(0x74DA180)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x74D6EA0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_IDCFG_OFFSET UNITYSDK_OFFSET(0x74D90F0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x74D78F0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_ISKEY_OFFSET UNITYSDK_OFFSET(0x74D81D0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_ISSHOWINPAGE_OFFSET UNITYSDK_OFFSET(0x74D7760)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_ITEMDESCRIBE_OFFSET UNITYSDK_OFFSET(0x74D9DB0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x74D8270)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_MULTICOLOR_OFFSET UNITYSDK_OFFSET(0x74DA440)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x74D7800)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_NPCCLOTHRECYCLENUM_OFFSET UNITYSDK_OFFSET(0x74D8350)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_OBTAINONCEONLY_OFFSET UNITYSDK_OFFSET(0x74D8500)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_OPTIONTYPE_OFFSET UNITYSDK_OFFSET(0x74D7580)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_POWERRECOVERY_OFFSET UNITYSDK_OFFSET(0x74D8C00)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_PRICE_OFFSET UNITYSDK_OFFSET(0x74D91D0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_RANK_OFFSET UNITYSDK_OFFSET(0x74D7620)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_RECHARGE_OFFSET UNITYSDK_OFFSET(0x74DA8A0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_SETID_OFFSET UNITYSDK_OFFSET(0x74DA730)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_SETPIC_OFFSET UNITYSDK_OFFSET(0x74D8310)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_SET_OFFSET UNITYSDK_OFFSET(0x74D9720)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_SHOWACTION_OFFSET UNITYSDK_OFFSET(0x74D76C0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_SHOW_OFFSET UNITYSDK_OFFSET(0x74D8070)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_SOURCEIDLENGTH_OFFSET UNITYSDK_OFFSET(0x74D7A50)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_STACKNUM_OFFSET UNITYSDK_OFFSET(0x74DA3A0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_TEXTID_GETDESCRIBE_OFFSET UNITYSDK_OFFSET(0x74D7C20)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_TEXTID_GETPATH_OFFSET UNITYSDK_OFFSET(0x74D7FF0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_TEXTID_ITEMDESCRIBE_OFFSET UNITYSDK_OFFSET(0x74D9E70)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_TIMES_OFFSET UNITYSDK_OFFSET(0x74D9C20)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_TOOLTABLEICON_OFFSET UNITYSDK_OFFSET(0x74D71E0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_UNIQUETAGS_OFFSET UNITYSDK_OFFSET(0x74DA150)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x74D87D0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x74D9C10)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x74D7390)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x74D7C10)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x74D9EF0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x74D8CA0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74DA7D0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x74D7220)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74DA5C0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x74D8430)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_SETPIC_EQUALS_OFFSET UNITYSDK_OFFSET(0x74D7010)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_SETPIC_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x74D8110)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_SOURCEID_OFFSET UNITYSDK_OFFSET(0x74D9A50)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_TOOLTABLEICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x74D86A0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG_TOOLTABLEICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x74D87E0)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x74D9020)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG___INIT_OFFSET UNITYSDK_OFFSET(0x74D7D40)
#define MIHOYO_HYG_EXCELDATA_BITEMCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x74D8D60)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BItemCfg_TypeDefinitionIndex = 37799;

	struct alignas(4) BItemCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_bagtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_BAGTYPE_OFFSET))(this);
		}

		::System::UInt32 get_goldcost()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_GOLDCOST_OFFSET))(this);
		}

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_ICON_OFFSET))(this);
		}

		::System::Boolean area_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_AREA_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean setpic_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_SETPIC_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get_hp1()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_HP1_OFFSET))(this);
		}

		::System::String* get_tooltableicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_TOOLTABLEICON_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BItemCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean galaxy_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GALAXY_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_appearweather()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_APPEARWEATHER_OFFSET))(this);
		}

		::System::UInt32 get_optiontype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_OPTIONTYPE_OFFSET))(this);
		}

		::System::UInt32 get_rank()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_RANK_OFFSET))(this);
		}

		::System::Int32 get_showaction()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_SHOWACTION_OFFSET))(this);
		}

		::System::Int32 get_isshowinpage()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_ISSHOWINPAGE_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean galaxy_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GALAXY_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get_sourceidLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_SOURCEIDLENGTH_OFFSET))(this);
		}

		::System::Boolean action_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_ACTION_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET___POS_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_getdescribe()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_TEXTID_GETDESCRIBE_OFFSET))(this);
		}

		::System::Int32 get_durabilityloss()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_DURABILITYLOSS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean appeartime_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_APPEARTIME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_getpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_GETPATH_OFFSET))(this);
		}

		::System::Int32 get_show()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_SHOW_OFFSET))(this);
		}

		::System::Boolean setpic_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_SETPIC_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get_iskey()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_ISKEY_OFFSET))(this);
		}

		::System::Int32 get_level()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_LEVEL_OFFSET))(this);
		}

		::System::String* get_setpic()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_SETPIC_OFFSET))(this);
		}

		::System::UInt32 get_npcclothrecyclenum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_NPCCLOTHRECYCLENUM_OFFSET))(this);
		}

		::System::String* get_appearseason()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_APPEARSEASON_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BItemCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemCfg, ::miHoYo::HYG::ExcelData::BItemCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get_obtainonceonly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_OBTAINONCEONLY_OFFSET))(this);
		}

		::System::String* get_action()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_ACTION_OFFSET))(this);
		}

		::System::Boolean appeartime_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_APPEARTIME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean tooltableicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_TOOLTABLEICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean tooltableicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_TOOLTABLEICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean appearseason_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_APPEARSEASON_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_area()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_AREA_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* Getsourceid()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GETSOURCEID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_powerrecovery()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_POWERRECOVERY_OFFSET))(this);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BItemCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BItemCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::miHoYo::HYG::ExcelData::BIdCfg get_idCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_IDCFG_OFFSET))(this);
		}

		::System::Int32 get_price()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_PRICE_OFFSET))(this);
		}

		::System::String* get_getdescribe()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_GETDESCRIBE_OFFSET))(this);
		}

		::System::Boolean appearseason_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_APPEARSEASON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean appearweather_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_APPEARWEATHER_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean action_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_ACTION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_set()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_SET_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_getpath()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_TEXTID_GETPATH_OFFSET))(this);
		}

		::System::Boolean area_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_AREA_IS_EMPTY_OFFSET))(this);
		}

		::Proto::BackPackType get_BackPackType()
		{
			return ((::Proto::BackPackType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_BACKPACKTYPE_OFFSET))(this);
		}

		::System::Int32 sourceid(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_SOURCEID_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_times()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_TIMES_OFFSET))(this);
		}

		::System::Int32 get_DataSorting()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_DATASORTING_OFFSET))(this);
		}

		::System::String* get_itemdescribe()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_ITEMDESCRIBE_OFFSET))(this);
		}

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean appearweather_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_APPEARWEATHER_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_UniqueTags()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_UNIQUETAGS_OFFSET))(this);
		}

		::System::Int32 get_hp2()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_HP2_OFFSET))(this);
		}

		::System::Int32 get_hold()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_HOLD_OFFSET))(this);
		}

		::System::UInt32 get_exclusivelogictype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_EXCLUSIVELOGICTYPE_OFFSET))(this);
		}

		::System::String* get_galaxy()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_GALAXY_OFFSET))(this);
		}

		::System::Int32 get_stacknum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_STACKNUM_OFFSET))(this);
		}

		::System::UInt32 get_multicolor()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_MULTICOLOR_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBagTypeCfg get_BagTypeCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BBagTypeCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_BAGTYPECFG_OFFSET))(this);
		}

		::System::String* get_appeartime()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_APPEARTIME_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BItemCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BItemCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_forbiddenactionsid()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_FORBIDDENACTIONSID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BItemCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_setid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_SETID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BItemCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemCfg, ::miHoYo::HYG::ExcelData::BItemCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_itemdescribe()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_TEXTID_ITEMDESCRIBE_OFFSET))(this);
		}

		::System::Int32 get_recharge()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMCFG_GET_RECHARGE_OFFSET))(this);
		}
	};
}
