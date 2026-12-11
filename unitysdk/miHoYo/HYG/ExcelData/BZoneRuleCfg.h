#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BZONERULECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x81C4B80)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81C3230)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x81C4790)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x81C3E10)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x81C3920)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG_GET_INVALIDPARA_OFFSET UNITYSDK_OFFSET(0x81C48E0)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG_GET_INVALIDTYPE_OFFSET UNITYSDK_OFFSET(0x81C4AE0)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG_GET_VALIDPARA_OFFSET UNITYSDK_OFFSET(0x81C3300)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG_GET_VALIDTYPE_OFFSET UNITYSDK_OFFSET(0x81C4980)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG_GET_ZONEID_OFFSET UNITYSDK_OFFSET(0x81C3B30)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG_GET_ZONEPATH_OFFSET UNITYSDK_OFFSET(0x81C4C50)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x81C4400)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x81C33A0)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x81C3470)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x81C4C90)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81C3D40)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81C39C0)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81C3F60)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x81C3BD0)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG_ZONEPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x81C42D0)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG_ZONEPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81C4A20)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x81C3790)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG___INIT_OFFSET UNITYSDK_OFFSET(0x81C33B0)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x81C4410)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x81C4030)
#define MIHOYO_HYG_EXCELDATA_BZONERULECFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x81C34F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BZoneRuleCfg_TypeDefinitionIndex = 28125;

	struct alignas(4) BZoneRuleCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_validpara()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG_GET_VALIDPARA_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG_GET___INVALID_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BZoneRuleCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BZoneRuleCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BZoneRuleCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BZoneRuleCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_zoneid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG_GET_ZONEID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BZoneRuleCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BZoneRuleCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BZoneRuleCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BZoneRuleCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BZoneRuleCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BZoneRuleCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BZoneRuleCfg, ::miHoYo::HYG::ExcelData::BZoneRuleCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG_GETSUBKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BZoneRuleCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BZoneRuleCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BZoneRuleCfg, ::miHoYo::HYG::ExcelData::BZoneRuleCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::Boolean zonepath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG_ZONEPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BZoneRuleCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::System::UInt32 EDE1040BE675FA50, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BZoneRuleCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, EDE1040BE675FA50, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get_invalidpara()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG_GET_INVALIDPARA_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BZoneRuleCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BZoneRuleCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_validtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG_GET_VALIDTYPE_OFFSET))(this);
		}

		::System::Boolean zonepath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG_ZONEPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_invalidtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG_GET_INVALIDTYPE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_zonepath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG_GET_ZONEPATH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BZONERULECFG_GET___POS_OFFSET))(this);
		}
	};
}
