#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GHABGNEMJHA;
namespace MoleMole::Battle { class Entity; }

#define GMHONEMFMOG_FEFCKFDMLND_GBCIDHNPOCM_OFFSET UNITYSDK_OFFSET(0x17CAD390)
#define GMHONEMFMOG_FEFCKFDMLND__CTOR_OFFSET UNITYSDK_OFFSET(0x17CAD380)

inline static constexpr unsigned int GMHONEMFMOG_FEFCKFDMLND_TypeDefinitionIndex = 61648;

class GMHONEMFMOG_FEFCKFDMLND : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10
	::GHABGNEMJHA* ONHBKIGNGCE; // 0x18
	::System::UInt32 HJCGMCBJIIM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHONEMFMOG_FEFCKFDMLND__CTOR_OFFSET))(this);
	}

	::System::Void GBCIDHNPOCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHONEMFMOG_FEFCKFDMLND_GBCIDHNPOCM_OFFSET))(this);
	}
};
