#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJGIDNHDJFI_INFJGIFEBLN.h"
#include "unitysdk/GPPFIDGEEIJ.h"

class FEFNEDMDEKD;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define DJGIDNHDJFI_CPEPAFGMPCF_OFFSET UNITYSDK_OFFSET(0x17070780)
#define DJGIDNHDJFI_DNCNMHHGKFA_OFFSET UNITYSDK_OFFSET(0x1706FB90)
#define DJGIDNHDJFI_ENHHMCLLLIM_OFFSET UNITYSDK_OFFSET(0x17070220)
#define DJGIDNHDJFI_FAHPOPGEIJF_OFFSET UNITYSDK_OFFSET(0x17070890)
#define DJGIDNHDJFI_FCLPPMDJIIC_OFFSET UNITYSDK_OFFSET(0x1706F950)
#define DJGIDNHDJFI_GFIJAAMBLKB_OFFSET UNITYSDK_OFFSET(0x1706FD80)
#define DJGIDNHDJFI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x170706F0)
#define DJGIDNHDJFI_LBBIIDAFMLM_OFFSET UNITYSDK_OFFSET(0x1706F590)
#define DJGIDNHDJFI_MACFOPOFLBF_OFFSET UNITYSDK_OFFSET(0x1706FB00)
#define DJGIDNHDJFI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1706F3C0)
#define DJGIDNHDJFI_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1706FA70)
#define DJGIDNHDJFI_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x1706F990)
#define DJGIDNHDJFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1706FA60)

inline static constexpr unsigned int DJGIDNHDJFI_TypeDefinitionIndex = 50993;

class DJGIDNHDJFI : public ::GPPFIDGEEIJ
{
public:
	::System::Int32 GAEPHPPFHIN; // 0x60
	::System::Int32 BPCOAAALPDJ; // 0x64
	::System::Boolean LHFIEMPMHON; // 0x68
	::System::Byte _padding0[0x3];
	::System::Int32 EAOILJMMLFE; // 0x6C
	::DJGIDNHDJFI_INFJGIFEBLN IDNGBENLNPA; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJGIDNHDJFI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJGIDNHDJFI_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void LBBIIDAFMLM(::FEFNEDMDEKD* LBAFKCEPDEL)
	{
		return ((::System::Void(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + DJGIDNHDJFI_LBBIIDAFMLM_OFFSET))(this, LBAFKCEPDEL);
	}

	::System::Void FCLPPMDJIIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJGIDNHDJFI_FCLPPMDJIIC_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJGIDNHDJFI_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJGIDNHDJFI_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void MACFOPOFLBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJGIDNHDJFI_MACFOPOFLBF_OFFSET))(this);
	}

	::System::Void DNCNMHHGKFA(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DJGIDNHDJFI_DNCNMHHGKFA_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void GFIJAAMBLKB(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DJGIDNHDJFI_GFIJAAMBLKB_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void ENHHMCLLLIM(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DJGIDNHDJFI_ENHHMCLLLIM_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJGIDNHDJFI_HLFIANNEPJE_OFFSET))(this);
	}

	::System::String* CPEPAFGMPCF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJGIDNHDJFI_CPEPAFGMPCF_OFFSET))(this);
	}

	::System::Void FAHPOPGEIJF(::FEFNEDMDEKD* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + DJGIDNHDJFI_FAHPOPGEIJF_OFFSET))(this, JHCNJMPAMGC);
	}
};
