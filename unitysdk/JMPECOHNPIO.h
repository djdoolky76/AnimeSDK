#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPPFIDGEEIJ.h"

class FEFNEDMDEKD;

#define JMPECOHNPIO_FAHPOPGEIJF_OFFSET UNITYSDK_OFFSET(0x16B5CE50)
#define JMPECOHNPIO_FCLPPMDJIIC_OFFSET UNITYSDK_OFFSET(0x16B5CC90)
#define JMPECOHNPIO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16B5CDC0)
#define JMPECOHNPIO_LBBIIDAFMLM_OFFSET UNITYSDK_OFFSET(0x16B5C9A0)
#define JMPECOHNPIO_MACFOPOFLBF_OFFSET UNITYSDK_OFFSET(0x16B5CF70)
#define JMPECOHNPIO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16B5C900)
#define JMPECOHNPIO_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x16B5CEE0)
#define JMPECOHNPIO_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x16B5CCD0)
#define JMPECOHNPIO__CCTOR_OFFSET UNITYSDK_OFFSET(0x16B5CDB0)
#define JMPECOHNPIO__CTOR_OFFSET UNITYSDK_OFFSET(0x16B5CDA0)

inline static constexpr unsigned int JMPECOHNPIO_TypeDefinitionIndex = 68499;

class JMPECOHNPIO : public ::GPPFIDGEEIJ
{
public:
	static ::System::Int32* StaticGet_CIKEBEBBOJB()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(JMPECOHNPIO_TypeDefinitionIndex)->GetStaticField(0x15C00);
	}
	// static const ::System::Int32 MFACLANKOJK = 0x1; // 0x0
	// static const ::System::Single ELCBGGAJFKC; // 0x0
	::System::Single JOMADNKKCFL; // 0x60
	::System::Int32 NINAOKAKJEM; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMPECOHNPIO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JMPECOHNPIO__CCTOR_OFFSET))();
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMPECOHNPIO_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void LBBIIDAFMLM(::FEFNEDMDEKD* LBAFKCEPDEL)
	{
		return ((::System::Void(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + JMPECOHNPIO_LBBIIDAFMLM_OFFSET))(this, LBAFKCEPDEL);
	}

	::System::Void FCLPPMDJIIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMPECOHNPIO_FCLPPMDJIIC_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMPECOHNPIO_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMPECOHNPIO_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void FAHPOPGEIJF(::FEFNEDMDEKD* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + JMPECOHNPIO_FAHPOPGEIJF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMPECOHNPIO_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void MACFOPOFLBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMPECOHNPIO_MACFOPOFLBF_OFFSET))(this);
	}
};
