#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BFFF60)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6BFEE00)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6BFFCD0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_GET_RULELD_OFFSET UNITYSDK_OFFSET(0x6BFF610)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_GET_RULEPARAM_OFFSET UNITYSDK_OFFSET(0x6BFF8C0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_GET_RULETYPE_OFFSET UNITYSDK_OFFSET(0x6BFF180)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6BFF8B0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6BFFE20)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6BFF830)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6BFF6B0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6BFFA90)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6BFF9C0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6BFFC00)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6BFF6C0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_RULEPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BFFE30)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_RULEPARAM_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6BFF0C0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_RULETYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BFEED0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_RULETYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6BFF000)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6BFF480)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6BFF900)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6BFF1C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEcologyRegionRuleCfg_TypeDefinitionIndex = 33704;

	struct alignas(4) BEcologyRegionRuleCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean ruletype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_RULETYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean ruletype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_RULETYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean ruleparam_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_RULEPARAM_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_ruletype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_GET_RULETYPE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BEcologyRegionRuleCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B9334663F4C1C04E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BEcologyRegionRuleCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B9334663F4C1C04E, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEcologyRegionRuleCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyRegionRuleCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyRegionRuleCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyRegionRuleCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_ruleparam()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_GET_RULEPARAM_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEcologyRegionRuleCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEcologyRegionRuleCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyRegionRuleCfg, ::miHoYo::HYG::ExcelData::BEcologyRegionRuleCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BEcologyRegionRuleCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEcologyRegionRuleCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEcologyRegionRuleCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyRegionRuleCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyRegionRuleCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyRegionRuleCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEcologyRegionRuleCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEcologyRegionRuleCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyRegionRuleCfg, ::miHoYo::HYG::ExcelData::BEcologyRegionRuleCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean ruleparam_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_RULEPARAM_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_ruleld()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_GET_RULELD_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONRULECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
