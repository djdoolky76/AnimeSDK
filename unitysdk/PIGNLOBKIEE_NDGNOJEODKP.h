#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class HLPCJHPLJCA;
class PIGNLOBKIEE;

#define PIGNLOBKIEE_NDGNOJEODKP_HFAJDADGNDE_OFFSET UNITYSDK_OFFSET(0x1CA756D0)
#define PIGNLOBKIEE_NDGNOJEODKP_IKHOBOONNEC_OFFSET UNITYSDK_OFFSET(0x1CA755D0)
#define PIGNLOBKIEE_NDGNOJEODKP_MAJAAHIAPJB_OFFSET UNITYSDK_OFFSET(0x1CA756C0)
#define PIGNLOBKIEE_NDGNOJEODKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA755C0)

inline static constexpr unsigned int PIGNLOBKIEE_NDGNOJEODKP_TypeDefinitionIndex = 48302;

class PIGNLOBKIEE_NDGNOJEODKP : public ::System::Object
{
public:
	::PIGNLOBKIEE* FNBOEMNMCMG; // 0x10
	::MoleMole::EntityHandle GLOKBHBFPLB; // 0x18
	::HLPCJHPLJCA* KJCAAKONJEP; // 0x28
	::System::Boolean FALCGPIMMEL; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 FABNLFGFIMP; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_NDGNOJEODKP__CTOR_OFFSET))(this);
	}

	::System::Boolean IKHOBOONNEC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_NDGNOJEODKP_IKHOBOONNEC_OFFSET))(this);
	}

	::System::Boolean MAJAAHIAPJB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_NDGNOJEODKP_MAJAAHIAPJB_OFFSET))(this);
	}

	::System::Void HFAJDADGNDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_NDGNOJEODKP_HFAJDADGNDE_OFFSET))(this);
	}
};
