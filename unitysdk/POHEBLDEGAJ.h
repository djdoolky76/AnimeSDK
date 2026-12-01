#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PJLPKKPNCMI.h"

#define POHEBLDEGAJ_HCDCMBKDLNE_OFFSET UNITYSDK_OFFSET(0x200CD1E0)
#define POHEBLDEGAJ_NPNHLCHAOPC_OFFSET UNITYSDK_OFFSET(0x200CD460)
#define POHEBLDEGAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x200CD3E0)

inline static constexpr unsigned int POHEBLDEGAJ_TypeDefinitionIndex = 98386;

class POHEBLDEGAJ : public ::PJLPKKPNCMI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POHEBLDEGAJ__CTOR_OFFSET))(this);
	}

	::System::Void HCDCMBKDLNE(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + POHEBLDEGAJ_HCDCMBKDLNE_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void NPNHLCHAOPC(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + POHEBLDEGAJ_NPNHLCHAOPC_OFFSET))(this, JHCNJMPAMGC);
	}
};
