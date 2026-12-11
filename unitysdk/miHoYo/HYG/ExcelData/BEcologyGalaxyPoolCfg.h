#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C20F70)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C209C0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6C207A0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x6C213A0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_GET_GALAXYPOOLID_OFFSET UNITYSDK_OFFSET(0x6C20430)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_GET_GALAXY_OFFSET UNITYSDK_OFFSET(0x6C204D0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_GET_HIGHEFFICIENTPOOLLD_OFFSET UNITYSDK_OFFSET(0x6C21060)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_GET_NORMALPOOLLD_OFFSET UNITYSDK_OFFSET(0x6C1FDF0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C1FF10)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C21050)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C1FE90)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C21040)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C20EA0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C20570)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C20A90)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C208F0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C202A0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6C206E0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6C1FF20)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6C20C00)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6C21100)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEcologyGalaxyPoolCfg_TypeDefinitionIndex = 33769;

	struct alignas(4) BEcologyGalaxyPoolCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_normalpoolld()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_GET_NORMALPOOLLD_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E8ACB01045FACFD7, ::System::UInt32 FC34734FDDEA1A17, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, E8ACB01045FACFD7, FC34734FDDEA1A17, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_galaxypoolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_GET_GALAXYPOOLID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg, ::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E8ACB01045FACFD7, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, E8ACB01045FACFD7, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg, ::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_highefficientpoolld()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_GET_HIGHEFFICIENTPOOLLD_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E8ACB01045FACFD7, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, E8ACB01045FACFD7, FA2DC7BEF762974A);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_GETSUBKEY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_galaxy()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYGALAXYPOOLCFG_GET_GALAXY_OFFSET))(this);
		}
	};
}
