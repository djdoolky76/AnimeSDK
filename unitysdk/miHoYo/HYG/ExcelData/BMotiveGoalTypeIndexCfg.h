#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x82820E0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82826C0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x82818E0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_GET_GOALINDEX_OFFSET UNITYSDK_OFFSET(0x8281A30)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_GET_GOALTYPE_OFFSET UNITYSDK_OFFSET(0x8281B50)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x8282790)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x82828D0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8281AD0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x8281B90)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_GOALTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x82827A0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_GOALTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8281C70)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8282010)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8281EA0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8281D30)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8281BA0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8282470)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG___INIT_OFFSET UNITYSDK_OFFSET(0x8282600)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x82821B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMotiveGoalTypeIndexCfg_TypeDefinitionIndex = 28563;

	struct alignas(4) BMotiveGoalTypeIndexCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_goaltype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_GET_GOALTYPE_OFFSET))(this);
		}

		::System::UInt32 get_goalindex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_GET_GOALINDEX_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg, ::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean goaltype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_GOALTYPE_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg, ::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 ED551406831D13B7, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, ED551406831D13B7, FA2DC7BEF762974A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean goaltype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_GOALTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFG_GET___EMPTY_OFFSET))(this);
		}
	};
}
