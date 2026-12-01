#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFNLBGIFDAL.h"
#include "unitysdk/ProtoScript/ChessUIControlType.h"
#include "unitysdk/System/ValueType.h"

#define HEJANBHAHBP_AIIODMOJJAO_OFFSET UNITYSDK_OFFSET(0x3F62D0)
#define HEJANBHAHBP_BAJFFCJJBAK_OFFSET UNITYSDK_OFFSET(0x4E2330)
#define HEJANBHAHBP_BEHMNDOIJFL_OFFSET UNITYSDK_OFFSET(0x4E4DE0)
#define HEJANBHAHBP_DNNPOLGKLAL_OFFSET UNITYSDK_OFFSET(0x38C830)
#define HEJANBHAHBP_ENABEFOBADB_OFFSET UNITYSDK_OFFSET(0x3909D0)
#define HEJANBHAHBP_EQUALS_OFFSET UNITYSDK_OFFSET(0x77C3A0)
#define HEJANBHAHBP_KFKDEAMFMHD_OFFSET UNITYSDK_OFFSET(0x4E23C0)
#define HEJANBHAHBP_NKMPGOOHEEK_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define HEJANBHAHBP_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x394CA0)

inline static constexpr unsigned int HEJANBHAHBP_TypeDefinitionIndex = 75442;

struct alignas(4) HEJANBHAHBP
{
	::ProtoScript::ChessUIControlType _CLLJJONLFMG_k__BackingField; // 0x10
	::IFNLBGIFDAL _BNFDJFKNBEE_k__BackingField; // 0x14
	::System::Int32 _EEGMHLJMKNM_k__BackingField; // 0x18
	::System::Int32 _CFIEBMGMMID_k__BackingField; // 0x1C

	/*
	::System::Boolean Equals(::HEJANBHAHBP AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::HEJANBHAHBP))((::PBYTE)hIl2Cpp + HEJANBHAHBP_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Void DNNPOLGKLAL(::ProtoScript::ChessUIControlType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::ProtoScript::ChessUIControlType))((::PBYTE)hIl2Cpp + HEJANBHAHBP_DNNPOLGKLAL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KFKDEAMFMHD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HEJANBHAHBP_KFKDEAMFMHD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BAJFFCJJBAK(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HEJANBHAHBP_BAJFFCJJBAK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEJANBHAHBP_PBNLNLFPBHJ_OFFSET))(this);
	}

	::ProtoScript::ChessUIControlType NKMPGOOHEEK()
	{
		return ((::ProtoScript::ChessUIControlType(*)(::PVOID))((::PBYTE)hIl2Cpp + HEJANBHAHBP_NKMPGOOHEEK_OFFSET))(this);
	}

	::System::Int32 ENABEFOBADB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEJANBHAHBP_ENABEFOBADB_OFFSET))(this);
	}

	::IFNLBGIFDAL AIIODMOJJAO()
	{
		return ((::IFNLBGIFDAL(*)(::PVOID))((::PBYTE)hIl2Cpp + HEJANBHAHBP_AIIODMOJJAO_OFFSET))(this);
	}

	::System::Void BEHMNDOIJFL(::IFNLBGIFDAL HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IFNLBGIFDAL))((::PBYTE)hIl2Cpp + HEJANBHAHBP_BEHMNDOIJFL_OFFSET))(this, HNKPIJBBEMN);
	}
};
