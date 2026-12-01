#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CELOEKHJLOL;

#define CELOEKHJLOL_PKCHOBENGPG_BKDMHAFLLBA_OFFSET UNITYSDK_OFFSET(0x139418F0)
#define CELOEKHJLOL_PKCHOBENGPG_LBPIKEFJKDN_OFFSET UNITYSDK_OFFSET(0x13941BE0)
#define CELOEKHJLOL_PKCHOBENGPG__CTOR_OFFSET UNITYSDK_OFFSET(0x139418E0)

inline static constexpr unsigned int CELOEKHJLOL_PKCHOBENGPG_TypeDefinitionIndex = 47215;

class CELOEKHJLOL_PKCHOBENGPG : public ::System::Object
{
public:
	::CELOEKHJLOL* FNBOEMNMCMG; // 0x10
	::System::Int32 FOFHOIDBDPD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELOEKHJLOL_PKCHOBENGPG__CTOR_OFFSET))(this);
	}

	::System::Void BKDMHAFLLBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELOEKHJLOL_PKCHOBENGPG_BKDMHAFLLBA_OFFSET))(this);
	}

	::System::Void LBPIKEFJKDN(::System::Int32 DEHBIPOAKJB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CELOEKHJLOL_PKCHOBENGPG_LBPIKEFJKDN_OFFSET))(this, DEHBIPOAKJB);
	}
};
