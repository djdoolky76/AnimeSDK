#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_ACTIVITYREWARDLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x65C8B40)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_ACTIVITYREWARDLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x65C90F0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_BEACHDROPIDS_EQUALS_OFFSET UNITYSDK_OFFSET(0x65CA320)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_BEACHDROPIDS_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x65C93A0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_COPPERID_EQUALS_OFFSET UNITYSDK_OFFSET(0x65C9DA0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_COPPERID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x65CA710)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_ECOLOGYIDTOFUKUBAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x65C8510)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_ECOLOGYIDTOFUKUBAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x65C8DE0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x65C9CB0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_FUKUBAGID_EQUALS_OFFSET UNITYSDK_OFFSET(0x65CA150)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_FUKUBAGID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x65C9630)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65C88B0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x65C91B0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_ACTIVITYREWARDLIST_OFFSET UNITYSDK_OFFSET(0x65C8430)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_BEACHDROPIDS_OFFSET UNITYSDK_OFFSET(0x65C9FE0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_COPPERID_OFFSET UNITYSDK_OFFSET(0x65C8870)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_DROPRATEUPTIME_OFFSET UNITYSDK_OFFSET(0x65CA280)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_DROPRATEUP_OFFSET UNITYSDK_OFFSET(0x65C89C0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_ECOLOGYIDTOFUKUBAG_OFFSET UNITYSDK_OFFSET(0x65C8B00)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_EXCHANGENUM_OFFSET UNITYSDK_OFFSET(0x65CA8A0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_FUKUBAGID_OFFSET UNITYSDK_OFFSET(0x65C9900)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_FUKUBAGTOTASSEL_OFFSET UNITYSDK_OFFSET(0x65C9460)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_GOLDID_OFFSET UNITYSDK_OFFSET(0x65C8980)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x65C9300)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_SILVERID_OFFSET UNITYSDK_OFFSET(0x65C9ED0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_STARID_OFFSET UNITYSDK_OFFSET(0x65C8830)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_STREETMARKETDROPLIMIT_OFFSET UNITYSDK_OFFSET(0x65C8470)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_STREETMARKETDROPTIME_OFFSET UNITYSDK_OFFSET(0x65C9860)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_TASSELID_OFFSET UNITYSDK_OFFSET(0x65C8A60)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_XIWEIGIFT_OFFSET UNITYSDK_OFFSET(0x65C8770)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x65C9D90)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x65C9D80)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65C87B0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x65C9FD0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GOLDID_EQUALS_OFFSET UNITYSDK_OFFSET(0x65C9500)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GOLDID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x65C9BF0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65CA7D0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65C8C70)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65CA940)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x65C96F0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_SILVERID_EQUALS_OFFSET UNITYSDK_OFFSET(0x65C8640)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_SILVERID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x65C9940)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_STARID_EQUALS_OFFSET UNITYSDK_OFFSET(0x65CA020)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_STARID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x65C9F10)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_XIWEIGIFT_EQUALS_OFFSET UNITYSDK_OFFSET(0x65C9AC0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_XIWEIGIFT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x65C9A00)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65C8EA0)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG___INIT_OFFSET UNITYSDK_OFFSET(0x65C9030)
#define MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x65CA450)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFukuBagCfg_TypeDefinitionIndex = 30488;

	struct alignas(4) BFukuBagCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_activityrewardlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_ACTIVITYREWARDLIST_OFFSET))(this);
		}

		::System::UInt32 get_streetmarketdroplimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_STREETMARKETDROPLIMIT_OFFSET))(this);
		}

		::System::Boolean ecologyidtofukubag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_ECOLOGYIDTOFUKUBAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean silverid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_SILVERID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_xiweigift()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_XIWEIGIFT_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_starid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_STARID_OFFSET))(this);
		}

		::System::String* get_copperid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_COPPERID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_goldid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_GOLDID_OFFSET))(this);
		}

		::System::UInt32 get_droprateup()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_DROPRATEUP_OFFSET))(this);
		}

		::System::UInt32 get_tasselid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_TASSELID_OFFSET))(this);
		}

		::System::String* get_ecologyidtofukubag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_ECOLOGYIDTOFUKUBAG_OFFSET))(this);
		}

		::System::Boolean activityrewardlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_ACTIVITYREWARDLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFukuBagCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFukuBagCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFukuBagCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFukuBagCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean ecologyidtofukubag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_ECOLOGYIDTOFUKUBAG_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFukuBagCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFukuBagCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean activityrewardlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_ACTIVITYREWARDLIST_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean beachdropids_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_BEACHDROPIDS_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_fukubagtotassel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_FUKUBAGTOTASSEL_OFFSET))(this);
		}

		::System::Boolean goldid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GOLDID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean fukubagid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_FUKUBAGID_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFukuBagCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFukuBagCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFukuBagCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFukuBagCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_streetmarketdroptime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_STREETMARKETDROPTIME_OFFSET))(this);
		}

		::System::String* get_fukubagid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_FUKUBAGID_OFFSET))(this);
		}

		::System::Boolean silverid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_SILVERID_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean xiweigift_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_XIWEIGIFT_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean xiweigift_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_XIWEIGIFT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean goldid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GOLDID_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean copperid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_COPPERID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_silverid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_SILVERID_OFFSET))(this);
		}

		::System::Boolean starid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_STARID_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_beachdropids()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_BEACHDROPIDS_OFFSET))(this);
		}

		::System::Boolean starid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_STARID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean fukubagid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_FUKUBAGID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_droprateuptime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_DROPRATEUPTIME_OFFSET))(this);
		}

		::System::Boolean beachdropids_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_BEACHDROPIDS_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFukuBagCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFukuBagCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean copperid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_COPPERID_IS_EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFukuBagCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFukuBagCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFukuBagCfg, ::miHoYo::HYG::ExcelData::BFukuBagCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_exchangenum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_GET_EXCHANGENUM_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFukuBagCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFukuBagCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFukuBagCfg, ::miHoYo::HYG::ExcelData::BFukuBagCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFUKUBAGCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
