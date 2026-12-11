#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x62C9FC0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_EXCLUSIVEREGIONIDLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x62C9D60)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_EXCLUSIVEREGIONIDLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x62CA430)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x62CA590)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x62CA0D0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET_BASETILETYPE_OFFSET UNITYSDK_OFFSET(0x62C9B60)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET_DENSITY_OFFSET UNITYSDK_OFFSET(0x62CA4F0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET_ENTITYCHECKRULE_OFFSET UNITYSDK_OFFSET(0x62CA660)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET_EXCLUSIVEDISTANCE_OFFSET UNITYSDK_OFFSET(0x62CA390)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET_EXCLUSIVEREGIONIDLIST_OFFSET UNITYSDK_OFFSET(0x62CA090)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET_REGIONID_OFFSET UNITYSDK_OFFSET(0x62C99F0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET_RULEIDLIST_OFFSET UNITYSDK_OFFSET(0x62C9300)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET_TOPLAYER_OFFSET UNITYSDK_OFFSET(0x62C9CC0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x62C9340)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x62C95B0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x62C91B0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x62C9350)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62C95C0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x62C9230)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62CA220)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x62C9A90)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_RULEIDLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x62C9E90)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_RULEIDLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x62C9C00)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x62C9360)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x62C94F0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x62C9730)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEcologyRegionCfg_TypeDefinitionIndex = 26467;

	struct alignas(4) BEcologyRegionCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEcologyRegionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEcologyRegionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyRegionCfg, ::miHoYo::HYG::ExcelData::BEcologyRegionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_ruleidlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET_RULEIDLIST_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BEcologyRegionCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEcologyRegionCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEcologyRegionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyRegionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyRegionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyRegionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BEcologyRegionCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 EC6CECAE0EBDA1E8, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BEcologyRegionCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, EC6CECAE0EBDA1E8, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEcologyRegionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEcologyRegionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyRegionCfg, ::miHoYo::HYG::ExcelData::BEcologyRegionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_basetiletype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET_BASETILETYPE_OFFSET))(this);
		}

		::System::Boolean ruleidlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_RULEIDLIST_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_toplayer()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET_TOPLAYER_OFFSET))(this);
		}

		::System::Boolean exclusiveregionidlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_EXCLUSIVEREGIONIDLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean ruleidlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_RULEIDLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_exclusiveregionidlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET_EXCLUSIVEREGIONIDLIST_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEcologyRegionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyRegionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyRegionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyRegionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_regionid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET_REGIONID_OFFSET))(this);
		}

		::System::UInt32 get_exclusivedistance()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET_EXCLUSIVEDISTANCE_OFFSET))(this);
		}

		::System::Boolean exclusiveregionidlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_EXCLUSIVEREGIONIDLIST_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_density()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET_DENSITY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_entitycheckrule()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFG_GET_ENTITYCHECKRULE_OFFSET))(this);
		}
	};
}
