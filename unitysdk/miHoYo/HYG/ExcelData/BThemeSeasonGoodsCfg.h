#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x65352C0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6534ED0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6535950)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET_BP_OFFSET UNITYSDK_OFFSET(0x6535B40)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6535AA0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x6535530)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x6535C90)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET_MONEYTYPE_OFFSET UNITYSDK_OFFSET(0x6535810)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET_NUMBER_OFFSET UNITYSDK_OFFSET(0x65358B0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET_PRICE_OFFSET UNITYSDK_OFFSET(0x6534FA0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET_PURCHASELIMIT_OFFSET UNITYSDK_OFFSET(0x6535040)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET_THEMESEASONLIMIT_OFFSET UNITYSDK_OFFSET(0x65351A0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET_ZONEID_OFFSET UNITYSDK_OFFSET(0x6535BF0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6535520)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6536230)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6535240)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6535BE0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65356A0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65355D0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65360C0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6535D30)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6535390)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG___INIT_OFFSET UNITYSDK_OFFSET(0x65350E0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6535E00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BThemeSeasonGoodsCfg_TypeDefinitionIndex = 30128;

	struct alignas(4) BThemeSeasonGoodsCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_price()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET_PRICE_OFFSET))(this);
		}

		::System::UInt32 get_purchaselimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET_PURCHASELIMIT_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_themeseasonlimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET_THEMESEASONLIMIT_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BThemeSeasonGoodsCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonGoodsCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_itemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET_ITEMID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BThemeSeasonGoodsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonGoodsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonGoodsCfg, ::miHoYo::HYG::ExcelData::BThemeSeasonGoodsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BThemeSeasonGoodsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonGoodsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonGoodsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonGoodsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_moneytype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET_MONEYTYPE_OFFSET))(this);
		}

		::System::UInt32 get_number()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET_NUMBER_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_bp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET_BP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_zoneid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET_ZONEID_OFFSET))(this);
		}

		::System::UInt32 get_level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET_LEVEL_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BThemeSeasonGoodsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonGoodsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonGoodsCfg, ::miHoYo::HYG::ExcelData::BThemeSeasonGoodsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BThemeSeasonGoodsCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonGoodsCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BThemeSeasonGoodsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonGoodsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonGoodsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonGoodsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGOODSCFG_GET_ID_OFFSET))(this);
		}
	};
}
