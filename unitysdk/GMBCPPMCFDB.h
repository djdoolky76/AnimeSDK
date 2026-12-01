#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOJAPGEJOHM.h"
#include "unitysdk/GPPFIDGEEIJ.h"

class FEFNEDMDEKD;
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GMBCPPMCFDB_FAHPOPGEIJF_OFFSET UNITYSDK_OFFSET(0x17E18380)
#define GMBCPPMCFDB_FCLPPMDJIIC_OFFSET UNITYSDK_OFFSET(0x17E17F80)
#define GMBCPPMCFDB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17E18410)
#define GMBCPPMCFDB_HNCIKGELHEF_OFFSET UNITYSDK_OFFSET(0x17E17CF0)
#define GMBCPPMCFDB_HNGMBEMBIEC_OFFSET UNITYSDK_OFFSET(0x17E179F0)
#define GMBCPPMCFDB_JMBGAFOGHAC_OFFSET UNITYSDK_OFFSET(0x17E17FD0)
#define GMBCPPMCFDB_LBBIIDAFMLM_OFFSET UNITYSDK_OFFSET(0x17E17670)
#define GMBCPPMCFDB_MACFOPOFLBF_OFFSET UNITYSDK_OFFSET(0x17E182F0)
#define GMBCPPMCFDB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E17510)
#define GMBCPPMCFDB_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x17E18260)
#define GMBCPPMCFDB_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x17E18170)
#define GMBCPPMCFDB__CTOR_OFFSET UNITYSDK_OFFSET(0x17E18250)

inline static constexpr unsigned int GMBCPPMCFDB_TypeDefinitionIndex = 64546;

class GMBCPPMCFDB : public ::GPPFIDGEEIJ
{
public:
	// static const ::System::String* PPFJEIICDGJ; // 0x0
	::BOJAPGEJOHM BBBHMNAOAGH; // 0x60
	::System::Boolean GIKGCLEONOH; // 0x64
	::System::Byte _padding0[0x3];
	::System::Int32 HKIMECILHCH; // 0x68
	::System::Int32 EAOILJMMLFE; // 0x6C
	::BOJAPGEJOHM EALMPJIDHMP; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMBCPPMCFDB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMBCPPMCFDB_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void LBBIIDAFMLM(::FEFNEDMDEKD* LBAFKCEPDEL)
	{
		return ((::System::Void(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + GMBCPPMCFDB_LBBIIDAFMLM_OFFSET))(this, LBAFKCEPDEL);
	}

	::System::Void FCLPPMDJIIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMBCPPMCFDB_FCLPPMDJIIC_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMBCPPMCFDB_POLALEFBFPL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* HNCIKGELHEF()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMBCPPMCFDB_HNCIKGELHEF_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMBCPPMCFDB_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void MACFOPOFLBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMBCPPMCFDB_MACFOPOFLBF_OFFSET))(this);
	}

	::System::Void FAHPOPGEIJF(::FEFNEDMDEKD* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + GMBCPPMCFDB_FAHPOPGEIJF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMBCPPMCFDB_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void JMBGAFOGHAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMBCPPMCFDB_JMBGAFOGHAC_OFFSET))(this);
	}

	::System::Int32 HNGMBEMBIEC(::FEFNEDMDEKD* LBAFKCEPDEL)
	{
		return ((::System::Int32(*)(::PVOID, ::FEFNEDMDEKD*))((::PBYTE)hIl2Cpp + GMBCPPMCFDB_HNGMBEMBIEC_OFFSET))(this, LBAFKCEPDEL);
	}
};
