#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENDALECDBKA.h"

class KOOAOJCBHLB;

#define JKOEJHHBJMF_IGNEKPHBBFB_OFFSET UNITYSDK_OFFSET(0x1828FE60)
#define JKOEJHHBJMF_PDIJNOCJOED_OFFSET UNITYSDK_OFFSET(0x1828FE70)
#define JKOEJHHBJMF__CTOR_OFFSET UNITYSDK_OFFSET(0x1828FE50)

inline static constexpr unsigned int JKOEJHHBJMF_TypeDefinitionIndex = 86619;

class JKOEJHHBJMF : public ::ENDALECDBKA
{
public:
	::KOOAOJCBHLB* _OHMIDNAALFP_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOEJHHBJMF__CTOR_OFFSET))(this);
	}

	::KOOAOJCBHLB* IGNEKPHBBFB()
	{
		return ((::KOOAOJCBHLB*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOEJHHBJMF_IGNEKPHBBFB_OFFSET))(this);
	}

	::System::Void PDIJNOCJOED(::KOOAOJCBHLB* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::KOOAOJCBHLB*))((::PBYTE)hIl2Cpp + JKOEJHHBJMF_PDIJNOCJOED_OFFSET))(this, HNKPIJBBEMN);
	}
};
