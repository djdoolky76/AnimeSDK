#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_CONSTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6716C00)
#define MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_CONSTINFO_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x67171A0)
#define MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x67172B0)
#define MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6716E00)
#define MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6717040)
#define MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_GET_CONSTID_OFFSET UNITYSDK_OFFSET(0x6716750)
#define MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_GET_CONSTINFO_OFFSET UNITYSDK_OFFSET(0x6717270)
#define MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6717190)
#define MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6717260)
#define MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6716AB0)
#define MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6716740)
#define MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6716ED0)
#define MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6716D30)
#define MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6717380)
#define MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6716B30)
#define MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x67164F0)
#define MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6716680)
#define MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x67167F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStarSeaConstCfg_TypeDefinitionIndex = 31255;

	struct alignas(4) BStarSeaConstCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BStarSeaConstCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarSeaConstCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_constid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_GET_CONSTID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BStarSeaConstCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F5AA9F2CDF890682, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarSeaConstCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F5AA9F2CDF890682, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStarSeaConstCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarSeaConstCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarSeaConstCfg, ::miHoYo::HYG::ExcelData::BStarSeaConstCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean constinfo_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_CONSTINFO_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStarSeaConstCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarSeaConstCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarSeaConstCfg, ::miHoYo::HYG::ExcelData::BStarSeaConstCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStarSeaConstCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarSeaConstCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarSeaConstCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarSeaConstCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_GETMAINKEY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean constinfo_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_CONSTINFO_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_constinfo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_GET_CONSTINFO_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStarSeaConstCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarSeaConstCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarSeaConstCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarSeaConstCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSEACONSTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
