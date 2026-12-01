#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCBEJKKHNAK.h"

class BMIJMKHFMNA;

#define DIJNKHCLAKO_BNPNDPFMEDI_OFFSET UNITYSDK_OFFSET(0x214664C0)
#define DIJNKHCLAKO_MOFIBAHGCIJ_OFFSET UNITYSDK_OFFSET(0x21466290)
#define DIJNKHCLAKO__CTOR_OFFSET UNITYSDK_OFFSET(0x21466430)

inline static constexpr unsigned int DIJNKHCLAKO_TypeDefinitionIndex = 98950;

class DIJNKHCLAKO : public ::DCBEJKKHNAK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIJNKHCLAKO__CTOR_OFFSET))(this);
	}

	::System::Void MOFIBAHGCIJ(::BMIJMKHFMNA* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::BMIJMKHFMNA*))((::PBYTE)hIl2Cpp + DIJNKHCLAKO_MOFIBAHGCIJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void BNPNDPFMEDI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIJNKHCLAKO_BNPNDPFMEDI_OFFSET))(this);
	}
};
