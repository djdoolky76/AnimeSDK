#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCBEJKKHNAK.h"

class BMIJMKHFMNA;

#define EMAOIEGCHMB_BNPNDPFMEDI_OFFSET UNITYSDK_OFFSET(0x20A4E770)
#define EMAOIEGCHMB_MOFIBAHGCIJ_OFFSET UNITYSDK_OFFSET(0x20A4E540)
#define EMAOIEGCHMB__CTOR_OFFSET UNITYSDK_OFFSET(0x20A4E6E0)

inline static constexpr unsigned int EMAOIEGCHMB_TypeDefinitionIndex = 99014;

class EMAOIEGCHMB : public ::DCBEJKKHNAK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMAOIEGCHMB__CTOR_OFFSET))(this);
	}

	::System::Void MOFIBAHGCIJ(::BMIJMKHFMNA* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::BMIJMKHFMNA*))((::PBYTE)hIl2Cpp + EMAOIEGCHMB_MOFIBAHGCIJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void BNPNDPFMEDI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMAOIEGCHMB_BNPNDPFMEDI_OFFSET))(this);
	}
};
