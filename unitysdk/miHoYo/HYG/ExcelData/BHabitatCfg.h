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

#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E22E40)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_EXTRACONDITIONS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E234A0)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_EXTRACONDITIONS_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E24900)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6E23C90)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6E23E20)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GETRANGE_OFFSET UNITYSDK_OFFSET(0x6E247B0)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GETRELATEDTAG_OFFSET UNITYSDK_OFFSET(0x6E242C0)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_CANCONTAINTERRAINTRANS_OFFSET UNITYSDK_OFFSET(0x6E24180)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_DEFAULTUNLOCK_OFFSET UNITYSDK_OFFSET(0x6E235D0)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_EXTRACONDITIONS_OFFSET UNITYSDK_OFFSET(0x6E248C0)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6E22DA0)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6E24580)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_NPCFAVOR_OFFSET UNITYSDK_OFFSET(0x6E240A0)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_RANGELENGTH_OFFSET UNITYSDK_OFFSET(0x6E23A60)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_RELATEDNPCID_OFFSET UNITYSDK_OFFSET(0x6E23670)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_RELATEDTAGLENGTH_OFFSET UNITYSDK_OFFSET(0x6E249D0)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_REPAIRITEMS_OFFSET UNITYSDK_OFFSET(0x6E24140)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_REWARDPOOLID_OFFSET UNITYSDK_OFFSET(0x6E24220)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_SHOWITEMEDITORDATA_OFFSET UNITYSDK_OFFSET(0x6E23710)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_SITESELECTION_OFFSET UNITYSDK_OFFSET(0x6E23400)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_SPAWNCREATURE_OFFSET UNITYSDK_OFFSET(0x6E24A00)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_STAR_OFFSET UNITYSDK_OFFSET(0x6E23B50)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x6E24500)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_UNLOCKTRACKERID_OFFSET UNITYSDK_OFFSET(0x6E23360)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_WATERDIRECTION_OFFSET UNITYSDK_OFFSET(0x6E228B0)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_WATERWIDTH_OFFSET UNITYSDK_OFFSET(0x6E23BF0)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6E23A50)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6E23750)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6E22F10)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6E249C0)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E24A40)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6E231D0)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E24640)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6E23100)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_RANGE_OFFSET UNITYSDK_OFFSET(0x6E23890)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_RELATEDTAG_OFFSET UNITYSDK_OFFSET(0x6E22F90)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_REPAIRITEMS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E23F70)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_REPAIRITEMS_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E232A0)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_SHOWITEMEDITORDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E243D0)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_SHOWITEMEDITORDATA_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E23D60)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_SPAWNCREATURE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E23760)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG_SPAWNCREATURE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E23A90)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6E22C10)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6E227F0)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6E22950)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHabitatCfg_TypeDefinitionIndex = 34726;

	struct alignas(4) BHabitatCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_waterdirection()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_WATERDIRECTION_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BHabitatCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BHabitatCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* relatedtag(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_RELATEDTAG_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHabitatCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHabitatCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatCfg, ::miHoYo::HYG::ExcelData::BHabitatCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHabitatCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHabitatCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatCfg, ::miHoYo::HYG::ExcelData::BHabitatCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean repairitems_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_REPAIRITEMS_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_unlocktrackerid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_UNLOCKTRACKERID_OFFSET))(this);
		}

		::System::UInt32 get_siteselection()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_SITESELECTION_OFFSET))(this);
		}

		::System::Boolean extraconditions_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_EXTRACONDITIONS_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get_defaultunlock()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_DEFAULTUNLOCK_OFFSET))(this);
		}

		::System::UInt32 get_relatednpcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_RELATEDNPCID_OFFSET))(this);
		}

		::System::String* get_showitemeditordata()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_SHOWITEMEDITORDATA_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean spawncreature_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_SPAWNCREATURE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 range(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_RANGE_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_rangeLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_RANGELENGTH_OFFSET))(this);
		}

		::System::Boolean spawncreature_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_SPAWNCREATURE_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_star()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_STAR_OFFSET))(this);
		}

		::System::UInt32 get_waterwidth()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_WATERWIDTH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean showitemeditordata_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_SHOWITEMEDITORDATA_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean repairitems_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_REPAIRITEMS_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_npcfavor()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_NPCFAVOR_OFFSET))(this);
		}

		::System::String* get_repairitems()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_REPAIRITEMS_OFFSET))(this);
		}

		::System::Boolean get_cancontainterraintrans()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_CANCONTAINTERRAINTRANS_OFFSET))(this);
		}

		::System::UInt32 get_rewardpoolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_REWARDPOOLID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* Getrelatedtag()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GETRELATEDTAG_OFFSET))(this);
		}

		::System::Boolean showitemeditordata_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_SHOWITEMEDITORDATA_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHabitatCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getrange()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GETRANGE_OFFSET))(this);
		}

		::System::String* get_extraconditions()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_EXTRACONDITIONS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BHabitatCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHabitatCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean extraconditions_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_EXTRACONDITIONS_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_relatedtagLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_RELATEDTAGLENGTH_OFFSET))(this);
		}

		::System::String* get_spawncreature()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_GET_SPAWNCREATURE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHabitatCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
