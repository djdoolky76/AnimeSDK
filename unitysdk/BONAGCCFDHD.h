#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoScript/ChessUIColor.h"
#include "unitysdk/ProtoScript/ChessUIIconType.h"
#include "unitysdk/System/ValueType.h"

#define BONAGCCFDHD_AIGNILECJCH_OFFSET UNITYSDK_OFFSET(0x4E4DE0)
#define BONAGCCFDHD_BAJFFCJJBAK_OFFSET UNITYSDK_OFFSET(0x4E2330)
#define BONAGCCFDHD_EFBPFKMNCMF_OFFSET UNITYSDK_OFFSET(0x3F62D0)
#define BONAGCCFDHD_ELLAKPCGFMA_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define BONAGCCFDHD_ENABEFOBADB_OFFSET UNITYSDK_OFFSET(0x3909D0)
#define BONAGCCFDHD_EQUALS_OFFSET UNITYSDK_OFFSET(0x89DB40)
#define BONAGCCFDHD_JGNDFAMCAPA_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int BONAGCCFDHD_TypeDefinitionIndex = 96689;

struct alignas(4) BONAGCCFDHD
{
	::ProtoScript::ChessUIColor _DEGJLCJGNAM_k__BackingField; // 0x10
	::ProtoScript::ChessUIIconType _EOEKNLHEEKI_k__BackingField; // 0x14
	::System::Int32 _EEGMHLJMKNM_k__BackingField; // 0x18

	/*
	::System::Boolean Equals(::BONAGCCFDHD AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::BONAGCCFDHD))((::PBYTE)hIl2Cpp + BONAGCCFDHD_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::ProtoScript::ChessUIColor ELLAKPCGFMA()
	{
		return ((::ProtoScript::ChessUIColor(*)(::PVOID))((::PBYTE)hIl2Cpp + BONAGCCFDHD_ELLAKPCGFMA_OFFSET))(this);
	}

	::System::Int32 ENABEFOBADB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BONAGCCFDHD_ENABEFOBADB_OFFSET))(this);
	}

	::System::Void BAJFFCJJBAK(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BONAGCCFDHD_BAJFFCJJBAK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AIGNILECJCH(::ProtoScript::ChessUIIconType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::ProtoScript::ChessUIIconType))((::PBYTE)hIl2Cpp + BONAGCCFDHD_AIGNILECJCH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JGNDFAMCAPA(::ProtoScript::ChessUIColor HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::ProtoScript::ChessUIColor))((::PBYTE)hIl2Cpp + BONAGCCFDHD_JGNDFAMCAPA_OFFSET))(this, HNKPIJBBEMN);
	}

	::ProtoScript::ChessUIIconType EFBPFKMNCMF()
	{
		return ((::ProtoScript::ChessUIIconType(*)(::PVOID))((::PBYTE)hIl2Cpp + BONAGCCFDHD_EFBPFKMNCMF_OFFSET))(this);
	}
};
