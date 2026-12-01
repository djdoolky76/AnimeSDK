#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define AAIINFABJCB_LAIHHICFOFP_INOFLBEADEP_OFFSET UNITYSDK_OFFSET(0x15160280)
#define AAIINFABJCB_LAIHHICFOFP__CTOR_OFFSET UNITYSDK_OFFSET(0x15160270)

inline static constexpr unsigned int AAIINFABJCB_LAIHHICFOFP_TypeDefinitionIndex = 70800;

class AAIINFABJCB_LAIHHICFOFP : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIINFABJCB_LAIHHICFOFP__CTOR_OFFSET))(this);
	}

	::System::Void INOFLBEADEP(::System::Single KNIJMGMHKNA, ::System::Int32 EFBFNIOOJDL, ::System::Single OEBDMHDLHJM, ::System::Int32 PAGFHIPHKDA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Int32, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + AAIINFABJCB_LAIHHICFOFP_INOFLBEADEP_OFFSET))(this, KNIJMGMHKNA, EFBFNIOOJDL, OEBDMHDLHJM, PAGFHIPHKDA);
	}
};
