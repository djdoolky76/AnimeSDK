#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BFGINKAKIDG;
class FNNGPGNPAME;

#define BFGINKAKIDG_NILGEIPJOAJ_NMPNNMFBABK_OFFSET UNITYSDK_OFFSET(0x142052B0)
#define BFGINKAKIDG_NILGEIPJOAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x142052A0)

inline static constexpr unsigned int BFGINKAKIDG_NILGEIPJOAJ_TypeDefinitionIndex = 93734;

class BFGINKAKIDG_NILGEIPJOAJ : public ::System::Object
{
public:
	::BFGINKAKIDG* FNBOEMNMCMG; // 0x10
	::System::Int32 BDKNMJDGNGB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFGINKAKIDG_NILGEIPJOAJ__CTOR_OFFSET))(this);
	}

	::System::Void NMPNNMFBABK(::FNNGPGNPAME* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + BFGINKAKIDG_NILGEIPJOAJ_NMPNNMFBABK_OFFSET))(this, DCFGPKLKLCF);
	}
};
