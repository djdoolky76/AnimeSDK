#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JECPOIOAIID.h"
#include "unitysdk/MoleMole/CinemaSingleBeatMapConfig_BeatMap_BeatItem.h"

#define ECPILLNPDJO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C57FC40)

inline static constexpr unsigned int ECPILLNPDJO_TypeDefinitionIndex = 88674;

class ECPILLNPDJO : public ::JECPOIOAIID
{
public:
	::System::Void _ctor(::MoleMole::CinemaSingleBeatMapConfig_BeatMap_BeatItem NLIGAOIEMNM, ::System::Single HPILIAKKAAI, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CinemaSingleBeatMapConfig_BeatMap_BeatItem, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ECPILLNPDJO__CTOR_OFFSET))(this, NLIGAOIEMNM, HPILIAKKAAI, HNADDAHLIFJ);
	}
};
