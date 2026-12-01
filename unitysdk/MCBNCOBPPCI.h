#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/LanguageType.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define MCBNCOBPPCI_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7E54F0)
#define MCBNCOBPPCI_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E5460)
#define MCBNCOBPPCI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E5500)
#define MCBNCOBPPCI_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7E5570)
#define MCBNCOBPPCI_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x7DB030)
#define MCBNCOBPPCI_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7E5510)
#define MCBNCOBPPCI__CTOR_OFFSET UNITYSDK_OFFSET(0x38CA90)

inline static constexpr unsigned int MCBNCOBPPCI_TypeDefinitionIndex = 72163;

struct alignas(8) MCBNCOBPPCI
{
	::System::String* MOLLIFHJMFN; // 0x10
	::MoleMole::LanguageType FFDEJLFAPAH; // 0x18

	::System::Void _ctor(::System::String* MOLLIFHJMFN, ::MoleMole::LanguageType FFDEJLFAPAH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::LanguageType))((::PBYTE)hIl2Cpp + MCBNCOBPPCI__CTOR_OFFSET))(this, MOLLIFHJMFN, FFDEJLFAPAH);
	}

	/*
	::System::Boolean Equals(::MCBNCOBPPCI AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MCBNCOBPPCI))((::PBYTE)hIl2Cpp + MCBNCOBPPCI_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MCBNCOBPPCI_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCBNCOBPPCI_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCBNCOBPPCI_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MCBNCOBPPCI_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MCBNCOBPPCI_JGJAKAFHLCD_OFFSET))(this);
	}
};
