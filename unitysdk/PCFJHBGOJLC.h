#pragma once
#include "unitysdk/unitysdk.h"

class KPLPCICCINA;

#define PCFJHBGOJLC_BNPNDPFMEDI_OFFSET UNITYSDK_OFFSET(0x20649590)
#define PCFJHBGOJLC_JEEPLLBJAGM_OFFSET UNITYSDK_OFFSET(0x206493B0)
#define PCFJHBGOJLC_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x206495E0)
#define PCFJHBGOJLC_MOFIBAHGCIJ_OFFSET UNITYSDK_OFFSET(0x20649180)
#define PCFJHBGOJLC__CTOR_OFFSET UNITYSDK_OFFSET(0x20649570)

inline static constexpr unsigned int PCFJHBGOJLC_TypeDefinitionIndex = 98949;

class PCFJHBGOJLC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCFJHBGOJLC__CTOR_OFFSET))(this);
	}

	::System::Void MOFIBAHGCIJ(::KPLPCICCINA* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::KPLPCICCINA*))((::PBYTE)hIl2Cpp + PCFJHBGOJLC_MOFIBAHGCIJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void JEEPLLBJAGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCFJHBGOJLC_JEEPLLBJAGM_OFFSET))(this);
	}

	::System::Void BNPNDPFMEDI(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PCFJHBGOJLC_BNPNDPFMEDI_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCFJHBGOJLC_MHJLNELDCEP_OFFSET))(this);
	}
};
