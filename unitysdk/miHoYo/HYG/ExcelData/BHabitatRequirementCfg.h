#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6638070)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6638780)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x66378C0)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GET_JUMPTOGUIDEGROUPID_OFFSET UNITYSDK_OFFSET(0x6637760)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GET_JUMPTOGUIDEMODULEID_OFFSET UNITYSDK_OFFSET(0x6637B90)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GET_REQUIREMENTDESC_OFFSET UNITYSDK_OFFSET(0x6637A50)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GET_REQUIREMENTID_OFFSET UNITYSDK_OFFSET(0x66376B0)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GET_REQUIREMENTTEXTID_OFFSET UNITYSDK_OFFSET(0x6637A10)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GET_REQUIREMENTTYPE_OFFSET UNITYSDK_OFFSET(0x6637540)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GET_TEXTID_REQUIREMENTDESC_OFFSET UNITYSDK_OFFSET(0x6637B10)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6637750)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6637530)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6637FF0)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6638770)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6638600)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x66375E0)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6638400)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6637E80)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_REQUIREMENTTEXTID_EQUALS_OFFSET UNITYSDK_OFFSET(0x66384D0)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_REQUIREMENTTEXTID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6637800)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6637C30)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6637DC0)
#define MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6638140)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHabitatRequirementCfg_TypeDefinitionIndex = 30787;

	struct alignas(4) BHabitatRequirementCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_requirementtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GET_REQUIREMENTTYPE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHabitatRequirementCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHabitatRequirementCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatRequirementCfg, ::miHoYo::HYG::ExcelData::BHabitatRequirementCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_requirementid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GET_REQUIREMENTID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_jumptoguidegroupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GET_JUMPTOGUIDEGROUPID_OFFSET))(this);
		}

		::System::Boolean requirementtextid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_REQUIREMENTTEXTID_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_requirementtextid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GET_REQUIREMENTTEXTID_OFFSET))(this);
		}

		::System::String* get_requirementdesc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GET_REQUIREMENTDESC_OFFSET))(this);
		}

		::System::UInt32 get_jumptoguidemoduleid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GET_JUMPTOGUIDEMODULEID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BHabitatRequirementCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHabitatRequirementCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::EEF2130EE90ED77F get_textid_requirementdesc()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GET_TEXTID_REQUIREMENTDESC_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHabitatRequirementCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatRequirementCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatRequirementCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatRequirementCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BHabitatRequirementCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BB25D9002FF2BD61, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BHabitatRequirementCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BB25D9002FF2BD61, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHabitatRequirementCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHabitatRequirementCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatRequirementCfg, ::miHoYo::HYG::ExcelData::BHabitatRequirementCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean requirementtextid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_REQUIREMENTTEXTID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHabitatRequirementCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatRequirementCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatRequirementCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatRequirementCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATREQUIREMENTCFG_GETHASHCODE_OFFSET))(this);
		}
	};
}
