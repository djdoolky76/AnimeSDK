#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GMEMCNADLHB;
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }

#define PJCMEBIMIHO_NPNENHJNGFM_AAKAGHKKJMD_OFFSET UNITYSDK_OFFSET(0x1311E0E0)
#define PJCMEBIMIHO_NPNENHJNGFM__CTOR_OFFSET UNITYSDK_OFFSET(0x1311E0D0)

inline static constexpr unsigned int PJCMEBIMIHO_NPNENHJNGFM_TypeDefinitionIndex = 96958;

class PJCMEBIMIHO_NPNENHJNGFM : public ::System::Object
{
public:
	::GMEMCNADLHB* ALIALMNPJBC; // 0x10
	::MoleMole::Battle::Entity* INCDOLNMGJK; // 0x18
	::System::Action* FBOBPCBMJCP; // 0x20
	::System::Int32 LNPNBPCNFHH; // 0x28
	::System::Boolean JFAIHMOFIDD; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_NPNENHJNGFM__CTOR_OFFSET))(this);
	}

	::System::Void AAKAGHKKJMD(::System::UInt32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_NPNENHJNGFM_AAKAGHKKJMD_OFFSET))(this, NPEBDKCKMOI);
	}
};
