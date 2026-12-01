#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OOHMLNLKHHC.h"

class DKPKGMHFIMJ;

#define DPAKGPPPKFP_AJLIMGMBDPO_OFFSET UNITYSDK_OFFSET(0x1463D310)
#define DPAKGPPPKFP_CDOMMCDJIJG_OFFSET UNITYSDK_OFFSET(0x1463D410)
#define DPAKGPPPKFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1463D400)

inline static constexpr unsigned int DPAKGPPPKFP_TypeDefinitionIndex = 39182;

class DPAKGPPPKFP : public ::OOHMLNLKHHC
{
public:
	// static const ::System::Int32 PDBGCPPGEGI = 0x7FB; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPAKGPPPKFP__CTOR_OFFSET))(this);
	}

	::System::Boolean AJLIMGMBDPO(::DKPKGMHFIMJ* AHIDCPHCPKL, ::System::Int32& GJBACGIIKKD)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + DPAKGPPPKFP_AJLIMGMBDPO_OFFSET))(this, AHIDCPHCPKL, GJBACGIIKKD);
	}

	::System::Boolean CDOMMCDJIJG(::DKPKGMHFIMJ* JHCNJMPAMGC, ::System::Int32& HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + DPAKGPPPKFP_CDOMMCDJIJG_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
