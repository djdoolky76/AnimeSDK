#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DGBEPBGIMOE;
class KEDEAGBHIIJ;

#define KEDEAGBHIIJ_GPNOKBGGLMM_MBCEBMHCAFL_OFFSET UNITYSDK_OFFSET(0x17E60980)
#define KEDEAGBHIIJ_GPNOKBGGLMM_NDDAACBDBGB_OFFSET UNITYSDK_OFFSET(0x17E60950)
#define KEDEAGBHIIJ_GPNOKBGGLMM_NELOPLKDCIB_OFFSET UNITYSDK_OFFSET(0x17E609B0)
#define KEDEAGBHIIJ_GPNOKBGGLMM__CTOR_OFFSET UNITYSDK_OFFSET(0x17E60940)

inline static constexpr unsigned int KEDEAGBHIIJ_GPNOKBGGLMM_TypeDefinitionIndex = 45464;

class KEDEAGBHIIJ_GPNOKBGGLMM : public ::System::Object
{
public:
	::DGBEPBGIMOE* BLMFPIAIIFC; // 0x10
	::KEDEAGBHIIJ* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDEAGBHIIJ_GPNOKBGGLMM__CTOR_OFFSET))(this);
	}

	::System::Void NDDAACBDBGB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDEAGBHIIJ_GPNOKBGGLMM_NDDAACBDBGB_OFFSET))(this);
	}

	::System::Void MBCEBMHCAFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDEAGBHIIJ_GPNOKBGGLMM_MBCEBMHCAFL_OFFSET))(this);
	}

	::System::Void NELOPLKDCIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDEAGBHIIJ_GPNOKBGGLMM_NELOPLKDCIB_OFFSET))(this);
	}
};
