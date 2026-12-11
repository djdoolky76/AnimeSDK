#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x8167BA0)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81676A0)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8167550)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET_ACTIVATEDT_LUCAT_HEART_LIST_OFFSET UNITYSDK_OFFSET(0x8167B00)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET_FLOWER_CONFIG_ID_OFFSET UNITYSDK_OFFSET(0x8167770)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x81670E0)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET_LIMBS_DATA_OFFSET UNITYSDK_OFFSET(0x81678D0)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET_MAINLAND_NAME_OFFSET UNITYSDK_OFFSET(0x8166B90)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET_MUSHROOM_CONFIG_ID_OFFSET UNITYSDK_OFFSET(0x81681C0)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x8167FF0)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET_SOCIAL_PLAYER_HOUSE_LEVE_OFFSET UNITYSDK_OFFSET(0x8167380)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x81681B0)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8166B80)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8167A80)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x8167E70)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_LIMBS_DATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x8167D40)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_LIMBS_DATA_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81680F0)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_MAINLAND_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x8167420)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_MAINLAND_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8167810)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_NICKNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x8167250)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_NICKNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8168030)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8167910)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8167180)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8167E80)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8167C70)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8166BD0)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG___INIT_OFFSET UNITYSDK_OFFSET(0x8166D60)
#define MIHOYO_HYG_EXCELDATA_BFAKEDATACFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8166E20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFakeDataCfg_TypeDefinitionIndex = 27919;

	struct alignas(4) BFakeDataCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_mainland_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET_MAINLAND_NAME_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFakeDataCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFakeDataCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFakeDataCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFakeDataCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFakeDataCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFakeDataCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFakeDataCfg, ::miHoYo::HYG::ExcelData::BFakeDataCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean nickname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_NICKNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_social_player_house_leve()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET_SOCIAL_PLAYER_HOUSE_LEVE_OFFSET))(this);
		}

		::System::Boolean mainland_name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_MAINLAND_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_flower_config_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET_FLOWER_CONFIG_ID_OFFSET))(this);
		}

		::System::Boolean mainland_name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_MAINLAND_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_limbs_data()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET_LIMBS_DATA_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFakeDataCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFakeDataCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFakeDataCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFakeDataCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_activatedt_lucat_heart_list()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET_ACTIVATEDT_LUCAT_HEART_LIST_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFakeDataCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFakeDataCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFakeDataCfg, ::miHoYo::HYG::ExcelData::BFakeDataCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean limbs_data_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_LIMBS_DATA_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFakeDataCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFakeDataCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFakeDataCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFakeDataCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_nickname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET_NICKNAME_OFFSET))(this);
		}

		::System::Boolean nickname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_NICKNAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean limbs_data_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_LIMBS_DATA_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_mushroom_config_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAKEDATACFG_GET_MUSHROOM_CONFIG_ID_OFFSET))(this);
		}
	};
}
