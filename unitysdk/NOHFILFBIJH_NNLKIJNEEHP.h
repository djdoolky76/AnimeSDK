#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;

#define NOHFILFBIJH_NNLKIJNEEHP_CAJDIGLFNAB_OFFSET UNITYSDK_OFFSET(0x107EA8C0)
#define NOHFILFBIJH_NNLKIJNEEHP__CTOR_OFFSET UNITYSDK_OFFSET(0x107EA8B0)

inline static constexpr unsigned int NOHFILFBIJH_NNLKIJNEEHP_TypeDefinitionIndex = 92637;

class NOHFILFBIJH_NNLKIJNEEHP : public ::System::Object
{
public:
	::System::Int32 LODGKPNOLLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOHFILFBIJH_NNLKIJNEEHP__CTOR_OFFSET))(this);
	}

	::System::Void CAJDIGLFNAB(::FNNGPGNPAME* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + NOHFILFBIJH_NNLKIJNEEHP_CAJDIGLFNAB_OFFSET))(this, DCFGPKLKLCF);
	}
};
