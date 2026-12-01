#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MEFOOHMCOBI;
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LJLPPAIOGBB_ANACOOHIBNO_OFFSET UNITYSDK_OFFSET(0x12E5CE20)
#define LJLPPAIOGBB_CLIHDFLKDFO_OFFSET UNITYSDK_OFFSET(0x12E5CE70)
#define LJLPPAIOGBB_ELCPDFFPFMN_OFFSET UNITYSDK_OFFSET(0x12E5CE80)
#define LJLPPAIOGBB_LAGGBNGFKCA_OFFSET UNITYSDK_OFFSET(0x12E5CE90)
#define LJLPPAIOGBB__CTOR_OFFSET UNITYSDK_OFFSET(0x12E5CCF0)

inline static constexpr unsigned int LJLPPAIOGBB_TypeDefinitionIndex = 69269;

class LJLPPAIOGBB : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* NEMIHOLJFHH; // 0x10
	::System::Collections::Generic::List_1<::MEFOOHMCOBI*>* _FCOEKKPPDBM_k__BackingField; // 0x18
	::MoleMole::Battle::Entity* PBKHIBHLPDK; // 0x20
	::System::Collections::Generic::List_1<::MEFOOHMCOBI*>* _MKGIPMEGDDI_k__BackingField; // 0x28
	::System::Collections::Generic::List_1<::MEFOOHMCOBI*>* _AJDCHNKABFH_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLPPAIOGBB__CTOR_OFFSET))(this);
	}

	::System::Void ANACOOHIBNO(::MoleMole::Battle::Entity* KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LJLPPAIOGBB_ANACOOHIBNO_OFFSET))(this, KDGLIEKCDJB);
	}

	::System::Collections::Generic::List_1<::MEFOOHMCOBI*>* CLIHDFLKDFO()
	{
		return ((::System::Collections::Generic::List_1<::MEFOOHMCOBI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLPPAIOGBB_CLIHDFLKDFO_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MEFOOHMCOBI*>* ELCPDFFPFMN()
	{
		return ((::System::Collections::Generic::List_1<::MEFOOHMCOBI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLPPAIOGBB_ELCPDFFPFMN_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MEFOOHMCOBI*>* LAGGBNGFKCA()
	{
		return ((::System::Collections::Generic::List_1<::MEFOOHMCOBI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLPPAIOGBB_LAGGBNGFKCA_OFFSET))(this);
	}
};
