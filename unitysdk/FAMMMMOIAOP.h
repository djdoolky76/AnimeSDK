#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class BDAAJLIICMM;
class EGPEAIGIHJJ;

#define FAMMMMOIAOP_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x812BA0)
#define FAMMMMOIAOP_KMHOGGHGBJM_OFFSET UNITYSDK_OFFSET(0x812C00)
#define FAMMMMOIAOP_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x812B50)

inline static constexpr unsigned int FAMMMMOIAOP_TypeDefinitionIndex = 56634;

struct alignas(8) FAMMMMOIAOP
{
	::EGPEAIGIHJJ* DBHGDKINOLM; // 0x10
	::BDAAJLIICMM* LKBILFJMNMB; // 0x18

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAMMMMOIAOP_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::EGPEAIGIHJJ* KFBPOGANABI, ::BDAAJLIICMM* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::PVOID, ::EGPEAIGIHJJ*, ::BDAAJLIICMM*))((::PBYTE)hIl2Cpp + FAMMMMOIAOP_KBMCCJFGBFI_OFFSET))(this, KFBPOGANABI, OFBIHBJCLGD);
	}

	::System::Void KMHOGGHGBJM(::System::Single GKLKFKFMECH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FAMMMMOIAOP_KMHOGGHGBJM_OFFSET))(this, GKLKFKFMECH);
	}
};
