#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNLIKOENJOF.h"
#include "unitysdk/ProtoScript/AimRectColor.h"
#include "unitysdk/System/Object.h"

#define DBKEEJNJBMM_EPPLPLNBFLO_OFFSET UNITYSDK_OFFSET(0x18F8BB60)

inline static constexpr unsigned int DBKEEJNJBMM_TypeDefinitionIndex = 52486;

class DBKEEJNJBMM : public ::System::Object
{
public:
	static ::BNLIKOENJOF EPPLPLNBFLO(::ProtoScript::AimRectColor DPFPENDOHJO)
	{
		return ((::BNLIKOENJOF(*)(::ProtoScript::AimRectColor))((::PBYTE)hIl2Cpp + DBKEEJNJBMM_EPPLPLNBFLO_OFFSET))(DPFPENDOHJO);
	}
};
