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

#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x8028D00)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x80287A0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8028080)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GETNUM_OFFSET UNITYSDK_OFFSET(0x8029950)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_HOUSEAREAX1_OFFSET UNITYSDK_OFFSET(0x8029A60)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_HOUSEAREAX2_OFFSET UNITYSDK_OFFSET(0x80282A0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_HOUSEAREAY1_OFFSET UNITYSDK_OFFSET(0x8029280)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_HOUSEAREAY2_OFFSET UNITYSDK_OFFSET(0x8029440)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x80281D0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x8029810)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_NUMLENGTH_OFFSET UNITYSDK_OFFSET(0x8028270)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_OPTION_OFFSET UNITYSDK_OFFSET(0x8029EB0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_TAG_OFFSET UNITYSDK_OFFSET(0x80294E0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x80298D0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x8029F50)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_ZONEPATH_OFFSET UNITYSDK_OFFSET(0x8029400)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x8028790)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8029320)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x80289E0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x8028EA0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_NUM_OFFSET UNITYSDK_OFFSET(0x8029650)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8029B00)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8028DD0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8029330)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8028870)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_TAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x8029520)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_TAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8029DF0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_ZONEPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x8028EB0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_ZONEPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8029D30)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8028600)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG___INIT_OFFSET UNITYSDK_OFFSET(0x8029C70)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8028340)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8028FE0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8028A60)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHouseAreaCfg_TypeDefinitionIndex = 40429;

	struct alignas(4) BHouseAreaCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get_numLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_NUMLENGTH_OFFSET))(this);
		}

		::System::Int32 get_houseareax2()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_HOUSEAREAX2_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BHouseAreaCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseAreaCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHouseAreaCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseAreaCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseAreaCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseAreaCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHouseAreaCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseAreaCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseAreaCfg, ::miHoYo::HYG::ExcelData::BHouseAreaCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean zonepath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_ZONEPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_ID_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::Int32 get_houseareay1()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_HOUSEAREAY1_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHouseAreaCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseAreaCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseAreaCfg, ::miHoYo::HYG::ExcelData::BHouseAreaCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_zonepath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_ZONEPATH_OFFSET))(this);
		}

		::System::Int32 get_houseareay2()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_HOUSEAREAY2_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_tag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_TAG_OFFSET))(this);
		}

		::System::Boolean tag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_TAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 num(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_NUM_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_NAME_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* Getnum()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GETNUM_OFFSET))(this);
		}

		::System::Int32 get_houseareax1()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_HOUSEAREAX1_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHouseAreaCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseAreaCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseAreaCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseAreaCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean zonepath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_ZONEPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean tag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_TAG_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_option()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_OPTION_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG_GET_TYPE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BHouseAreaCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseAreaCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEAREACFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
