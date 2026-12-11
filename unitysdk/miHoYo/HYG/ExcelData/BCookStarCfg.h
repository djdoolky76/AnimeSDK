#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x71FE550)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x71FE0A0)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x71FE210)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_COOKLV_OFFSET UNITYSDK_OFFSET(0x71FE620)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_EXTRAPRICEPERMYRIAD_OFFSET UNITYSDK_OFFSET(0x71FD880)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_FROMPROFICIENCY_OFFSET UNITYSDK_OFFSET(0x71FEE90)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x71FDD70)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_PROFICIENCYICON_OFFSET UNITYSDK_OFFSET(0x71FE920)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_PROFICIENCYNAME_OFFSET UNITYSDK_OFFSET(0x71FDE10)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_STAR1PERMYRIAD_OFFSET UNITYSDK_OFFSET(0x71FEC80)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_STAR2PERMYRIAD_OFFSET UNITYSDK_OFFSET(0x71FE170)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_STAR3PERMYRIAD_OFFSET UNITYSDK_OFFSET(0x71FE780)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_TEXTID_PROFICIENCYNAME_OFFSET UNITYSDK_OFFSET(0x71FDED0)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_TEXTID_UNLOCKDESC_OFFSET UNITYSDK_OFFSET(0x71FE020)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_UNLOCKCONTENT_OFFSET UNITYSDK_OFFSET(0x71FE820)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_UNLOCKDESC_OFFSET UNITYSDK_OFFSET(0x71FDF60)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x71FDF50)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x71FF000)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x71FE4D0)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x71FF0E0)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71FF010)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x71FE360)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71FEF30)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x71FED20)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_PROFICIENCYICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x71FEA20)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_PROFICIENCYICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x71FE860)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_UNLOCKCONTENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x71FEB50)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_UNLOCKCONTENT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x71FE6C0)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x71FDBE0)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG___INIT_OFFSET UNITYSDK_OFFSET(0x71FE960)
#define MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x71FD920)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCookStarCfg_TypeDefinitionIndex = 36533;

	struct alignas(4) BCookStarCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_extrapricepermyriad()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_EXTRAPRICEPERMYRIAD_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCookStarCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCookStarCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_proficiencyname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_PROFICIENCYNAME_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_unlockdesc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_UNLOCKDESC_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GETHASHCODE_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_proficiencyname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_TEXTID_PROFICIENCYNAME_OFFSET))(this);
		}

		::System::UInt32 get_star2permyriad()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_STAR2PERMYRIAD_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCookStarCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookStarCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookStarCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookStarCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_cooklv()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_COOKLV_OFFSET))(this);
		}

		::System::Boolean unlockcontent_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_UNLOCKCONTENT_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_star3permyriad()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_STAR3PERMYRIAD_OFFSET))(this);
		}

		::System::String* get_unlockcontent()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_UNLOCKCONTENT_OFFSET))(this);
		}

		::System::Boolean proficiencyicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_PROFICIENCYICON_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_proficiencyicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_PROFICIENCYICON_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean proficiencyicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_PROFICIENCYICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean unlockcontent_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_UNLOCKCONTENT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_star1permyriad()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_STAR1PERMYRIAD_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCookStarCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookStarCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookStarCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookStarCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_fromproficiency()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_FROMPROFICIENCY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_unlockdesc()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET_TEXTID_UNLOCKDESC_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCookStarCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookStarCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookStarCfg, ::miHoYo::HYG::ExcelData::BCookStarCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BCookStarCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCookStarCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCookStarCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookStarCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookStarCfg, ::miHoYo::HYG::ExcelData::BCookStarCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKSTARCFG_GET___POS_OFFSET))(this);
		}
	};
}
