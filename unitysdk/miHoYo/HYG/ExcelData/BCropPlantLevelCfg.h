#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_CONDITIONTREE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A842C0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_CONDITIONTREE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6A84650)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A84460)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A83280)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GETHEXIARIGHTSLIST_OFFSET UNITYSDK_OFFSET(0x6A841B0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GETISSUELIST_OFFSET UNITYSDK_OFFSET(0x6A84540)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6A83CA0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GETTAFARIGHTSLIST_OFFSET UNITYSDK_OFFSET(0x6A83F10)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GET_CONDITIONTREE_OFFSET UNITYSDK_OFFSET(0x6A83E00)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GET_HEXIARIGHTSLISTLENGTH_OFFSET UNITYSDK_OFFSET(0x6A84430)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6A831E0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GET_ISSUELISTLENGTH_OFFSET UNITYSDK_OFFSET(0x6A836B0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GET_ITEMREWARDLIST_OFFSET UNITYSDK_OFFSET(0x6A843F0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GET_TAFARIGHTSLISTLENGTH_OFFSET UNITYSDK_OFFSET(0x6A83C70)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A836E0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A84530)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A83630)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A83DF0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_HEXIARIGHTSLIST_OFFSET UNITYSDK_OFFSET(0x6A83B00)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_ISSUELIST_OFFSET UNITYSDK_OFFSET(0x6A83350)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_ITEMREWARDLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A83860)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_ITEMREWARDLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6A82CD0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A83E40)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A83990)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A84020)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A836F0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_TAFARIGHTSLIST_OFFSET UNITYSDK_OFFSET(0x6A834C0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A83050)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6A840F0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6A82D90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCropPlantLevelCfg_TypeDefinitionIndex = 33131;

	struct alignas(4) BCropPlantLevelCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean itemrewardlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_ITEMREWARDLIST_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCropPlantLevelCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropPlantLevelCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* issuelist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_ISSUELIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::String* tafarightslist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_TAFARIGHTSLIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_issuelistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GET_ISSUELISTLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCropPlantLevelCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPlantLevelCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPlantLevelCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPlantLevelCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean itemrewardlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_ITEMREWARDLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCropPlantLevelCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPlantLevelCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPlantLevelCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPlantLevelCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* hexiarightslist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_HEXIARIGHTSLIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get_tafarightslistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GET_TAFARIGHTSLISTLENGTH_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_conditiontree()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GET_CONDITIONTREE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCropPlantLevelCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropPlantLevelCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPlantLevelCfg, ::miHoYo::HYG::ExcelData::BCropPlantLevelCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::String*>* Gettafarightslist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GETTAFARIGHTSLIST_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCropPlantLevelCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropPlantLevelCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPlantLevelCfg, ::miHoYo::HYG::ExcelData::BCropPlantLevelCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BCropPlantLevelCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropPlantLevelCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* Gethexiarightslist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GETHEXIARIGHTSLIST_OFFSET))(this);
		}

		::System::Boolean conditiontree_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_CONDITIONTREE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_itemrewardlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GET_ITEMREWARDLIST_OFFSET))(this);
		}

		::System::Int32 get_hexiarightslistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GET_HEXIARIGHTSLISTLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* Getissuelist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_GETISSUELIST_OFFSET))(this);
		}

		::System::Boolean conditiontree_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFG_CONDITIONTREE_IS_EMPTY_OFFSET))(this);
		}
	};
}
