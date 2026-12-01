#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OOHMLNLKHHC.h"

class DKPKGMHFIMJ;

#define AGNKNPIMLBK_AJLIMGMBDPO_OFFSET UNITYSDK_OFFSET(0x18D85EF0)
#define AGNKNPIMLBK_CDOMMCDJIJG_OFFSET UNITYSDK_OFFSET(0x18D86390)
#define AGNKNPIMLBK__CTOR_OFFSET UNITYSDK_OFFSET(0x18D86380)

inline static constexpr unsigned int AGNKNPIMLBK_TypeDefinitionIndex = 64728;

class AGNKNPIMLBK : public ::OOHMLNLKHHC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNKNPIMLBK__CTOR_OFFSET))(this);
	}

	::System::Boolean AJLIMGMBDPO(::DKPKGMHFIMJ* AHIDCPHCPKL, ::System::Int32& GJBACGIIKKD)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + AGNKNPIMLBK_AJLIMGMBDPO_OFFSET))(this, AHIDCPHCPKL, GJBACGIIKKD);
	}

	::System::Boolean CDOMMCDJIJG(::DKPKGMHFIMJ* JHCNJMPAMGC, ::System::Int32& HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + AGNKNPIMLBK_CDOMMCDJIJG_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
