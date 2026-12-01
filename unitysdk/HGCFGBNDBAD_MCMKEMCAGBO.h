#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMBBOGALBMB.h"
#include "unitysdk/System/Object.h"

class HGCFGBNDBAD;

#define HGCFGBNDBAD_MCMKEMCAGBO_JGNMALPCGMA_OFFSET UNITYSDK_OFFSET(0x13A3D510)
#define HGCFGBNDBAD_MCMKEMCAGBO__CTOR_OFFSET UNITYSDK_OFFSET(0x13A3D500)

inline static constexpr unsigned int HGCFGBNDBAD_MCMKEMCAGBO_TypeDefinitionIndex = 41013;

class HGCFGBNDBAD_MCMKEMCAGBO : public ::System::Object
{
public:
	::HGCFGBNDBAD* FNBOEMNMCMG; // 0x10
	::DMBBOGALBMB NCDDEENGDPB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCFGBNDBAD_MCMKEMCAGBO__CTOR_OFFSET))(this);
	}

	::System::Void JGNMALPCGMA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCFGBNDBAD_MCMKEMCAGBO_JGNMALPCGMA_OFFSET))(this);
	}
};
