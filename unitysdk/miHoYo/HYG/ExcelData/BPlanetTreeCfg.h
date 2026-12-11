#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6706290)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6706050)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6705BF0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET_BRANCH_OFFSET UNITYSDK_OFFSET(0x67061E0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET_CUTSCENEMARK_OFFSET UNITYSDK_OFFSET(0x6706910)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6705D40)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET_NODELISTFORHEXIA_OFFSET UNITYSDK_OFFSET(0x6705DE0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET_NODELISTFORTAFA_OFFSET UNITYSDK_OFFSET(0x67068D0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET_STAGENAME_OFFSET UNITYSDK_OFFSET(0x67069C0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET_UPGRADECONDITION_OFFSET UNITYSDK_OFFSET(0x6705530)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET_UPGRADECOSTITEMCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x6705BB0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET_UPGRADEREWARD_OFFSET UNITYSDK_OFFSET(0x6705EE0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6707150)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6706280)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6705830)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x67069B0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_NODELISTFORHEXIA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6707020)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_NODELISTFORHEXIA_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6706120)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_NODELISTFORTAFA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6706EF0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_NODELISTFORTAFA_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x67065C0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6705A40)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6705760)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6706D80)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x67058B0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_STAGENAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6706490)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_STAGENAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6705570)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_UPGRADECONDITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6706360)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_UPGRADECONDITION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6705E20)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_UPGRADECOSTITEMCOUNTLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x6705F20)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_UPGRADECOSTITEMCOUNTLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6706CC0)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_UPGRADEREWARD_EQUALS_OFFSET UNITYSDK_OFFSET(0x6705630)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_UPGRADEREWARD_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6705980)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6706680)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6706810)
#define MIHOYO_HYG_EXCELDATA_BPLANETTREECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6706A00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlanetTreeCfg_TypeDefinitionIndex = 31219;

	struct alignas(4) BPlanetTreeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_upgradecondition()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET_UPGRADECONDITION_OFFSET))(this);
		}

		::System::Boolean stagename_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_STAGENAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean upgradereward_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_UPGRADEREWARD_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlanetTreeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlanetTreeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetTreeCfg, ::miHoYo::HYG::ExcelData::BPlanetTreeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlanetTreeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlanetTreeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetTreeCfg, ::miHoYo::HYG::ExcelData::BPlanetTreeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean upgradereward_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_UPGRADEREWARD_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlanetTreeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetTreeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetTreeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetTreeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_upgradecostitemcountlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET_UPGRADECOSTITEMCOUNTLIST_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_nodelistforhexia()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET_NODELISTFORHEXIA_OFFSET))(this);
		}

		::System::Boolean upgradecondition_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_UPGRADECONDITION_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_upgradereward()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET_UPGRADEREWARD_OFFSET))(this);
		}

		::System::Boolean upgradecostitemcountlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_UPGRADECOSTITEMCOUNTLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean nodelistforhexia_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_NODELISTFORHEXIA_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_branch()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET_BRANCH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean upgradecondition_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_UPGRADECONDITION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean stagename_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_STAGENAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean nodelistfortafa_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_NODELISTFORTAFA_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlanetTreeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetTreeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_nodelistfortafa()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET_NODELISTFORTAFA_OFFSET))(this);
		}

		::System::Boolean get_cutscenemark()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET_CUTSCENEMARK_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_stagename()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET_STAGENAME_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPlanetTreeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetTreeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean upgradecostitemcountlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_UPGRADECOSTITEMCOUNTLIST_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlanetTreeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetTreeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetTreeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetTreeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean nodelistfortafa_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_NODELISTFORTAFA_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean nodelistforhexia_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_NODELISTFORHEXIA_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETTREECFG_GET___BB_OFFSET))(this);
		}
	};
}
