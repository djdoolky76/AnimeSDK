#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPBBGLJODOM.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

#define PJCMEBIMIHO_OEPLMPPECLA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x195A38B0)
#define PJCMEBIMIHO_OEPLMPPECLA_EQUALS_OFFSET UNITYSDK_OFFSET(0x195A37F0)
#define PJCMEBIMIHO_OEPLMPPECLA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x195A3A20)
#define PJCMEBIMIHO_OEPLMPPECLA_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x195A3A80)
#define PJCMEBIMIHO_OEPLMPPECLA_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x195A3A90)
#define PJCMEBIMIHO_OEPLMPPECLA__CTOR_OFFSET UNITYSDK_OFFSET(0x195A3A70)

inline static constexpr unsigned int PJCMEBIMIHO_OEPLMPPECLA_TypeDefinitionIndex = 96963;

class PJCMEBIMIHO_OEPLMPPECLA : public ::System::Object
{
public:
	::MoleMole::EntityHandle AAOCPBIGLIL; // 0x10
	::BPBBGLJODOM KHLGBBCGAAP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_OEPLMPPECLA__CTOR_OFFSET))(this);
	}

	::System::Boolean Equals(::PJCMEBIMIHO_OEPLMPPECLA* AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::PJCMEBIMIHO_OEPLMPPECLA*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_OEPLMPPECLA_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_OEPLMPPECLA_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_OEPLMPPECLA_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_OEPLMPPECLA_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_OEPLMPPECLA_KFOEDOONLKE_OFFSET))(this);
	}
};
