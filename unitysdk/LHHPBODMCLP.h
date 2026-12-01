#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JECPOIOAIID.h"
#include "unitysdk/MoleMole/CinemaSingleBeatMapConfig_BeatMap_BeatItem.h"

#define LHHPBODMCLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFC5AB0)

inline static constexpr unsigned int LHHPBODMCLP_TypeDefinitionIndex = 88134;

class LHHPBODMCLP : public ::JECPOIOAIID
{
public:
	::System::Void _ctor(::MoleMole::CinemaSingleBeatMapConfig_BeatMap_BeatItem NLIGAOIEMNM, ::System::Single HPILIAKKAAI, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CinemaSingleBeatMapConfig_BeatMap_BeatItem, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LHHPBODMCLP__CTOR_OFFSET))(this, NLIGAOIEMNM, HPILIAKKAAI, HNADDAHLIFJ);
	}
};
