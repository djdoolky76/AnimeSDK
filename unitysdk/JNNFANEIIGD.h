#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLALFADNLLJ.h"

class KPLPCICCINA;

#define JNNFANEIIGD_BNPNDPFMEDI_OFFSET UNITYSDK_OFFSET(0x21401320)
#define JNNFANEIIGD_JEEPLLBJAGM_OFFSET UNITYSDK_OFFSET(0x21401140)
#define JNNFANEIIGD_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x21401390)
#define JNNFANEIIGD_MOFIBAHGCIJ_OFFSET UNITYSDK_OFFSET(0x21400DD0)
#define JNNFANEIIGD__CTOR_OFFSET UNITYSDK_OFFSET(0x21401300)

inline static constexpr unsigned int JNNFANEIIGD_TypeDefinitionIndex = 99017;

class JNNFANEIIGD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNNFANEIIGD__CTOR_OFFSET))(this);
	}

	::System::Void MOFIBAHGCIJ(::KPLPCICCINA* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::KPLPCICCINA*))((::PBYTE)hIl2Cpp + JNNFANEIIGD_MOFIBAHGCIJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void JEEPLLBJAGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNNFANEIIGD_JEEPLLBJAGM_OFFSET))(this);
	}

	::System::Void BNPNDPFMEDI(::DLALFADNLLJ AGFPNLHKACJ)
	{
		return ((::System::Void(*)(::PVOID, ::DLALFADNLLJ))((::PBYTE)hIl2Cpp + JNNFANEIIGD_BNPNDPFMEDI_OFFSET))(this, AGFPNLHKACJ);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNNFANEIIGD_MHJLNELDCEP_OFFSET))(this);
	}
};
