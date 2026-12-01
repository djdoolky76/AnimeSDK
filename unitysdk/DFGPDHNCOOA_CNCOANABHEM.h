#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NGJAIKMBGIP;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define DFGPDHNCOOA_CNCOANABHEM_DJKBKAPCJBO_OFFSET UNITYSDK_OFFSET(0x13AE9420)
#define DFGPDHNCOOA_CNCOANABHEM__CTOR_OFFSET UNITYSDK_OFFSET(0x13AE85E0)

inline static constexpr unsigned int DFGPDHNCOOA_CNCOANABHEM_TypeDefinitionIndex = 58333;

class DFGPDHNCOOA_CNCOANABHEM : public ::System::Object
{
public:
	::NGJAIKMBGIP* OPGCMDMEFMG; // 0x10
	::System::String* DLDIJMHBMAB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFGPDHNCOOA_CNCOANABHEM__CTOR_OFFSET))(this);
	}

	::System::Void DJKBKAPCJBO(::MoleMole::Battle::Entity* BIACNDJBPCP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DFGPDHNCOOA_CNCOANABHEM_DJKBKAPCJBO_OFFSET))(this, BIACNDJBPCP);
	}
};
