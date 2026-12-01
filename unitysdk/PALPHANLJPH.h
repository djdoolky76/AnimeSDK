#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OOHMLNLKHHC.h"

class DKPKGMHFIMJ;

#define PALPHANLJPH_AJLIMGMBDPO_OFFSET UNITYSDK_OFFSET(0x14A71E50)
#define PALPHANLJPH_CDOMMCDJIJG_OFFSET UNITYSDK_OFFSET(0x14A71FF0)
#define PALPHANLJPH__CTOR_OFFSET UNITYSDK_OFFSET(0x14A71FE0)

inline static constexpr unsigned int PALPHANLJPH_TypeDefinitionIndex = 54054;

class PALPHANLJPH : public ::OOHMLNLKHHC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PALPHANLJPH__CTOR_OFFSET))(this);
	}

	::System::Boolean AJLIMGMBDPO(::DKPKGMHFIMJ* AHIDCPHCPKL, ::System::Int32& GJBACGIIKKD)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + PALPHANLJPH_AJLIMGMBDPO_OFFSET))(this, AHIDCPHCPKL, GJBACGIIKKD);
	}

	::System::Boolean CDOMMCDJIJG(::DKPKGMHFIMJ* JHCNJMPAMGC, ::System::Int32& HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + PALPHANLJPH_CDOMMCDJIJG_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
