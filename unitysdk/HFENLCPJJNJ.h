#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHAEPMIHOOM.h"
#include "unitysdk/NKDPEPGOCNJ.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/UnityEngine/Color.h"

#define HFENLCPJJNJ_HPDCJMHDHHA_OFFSET UNITYSDK_OFFSET(0x188B2980)
#define HFENLCPJJNJ_IPPOMAEOKEJ_OFFSET UNITYSDK_OFFSET(0x188B2A40)
#define HFENLCPJJNJ_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x188B2940)
#define HFENLCPJJNJ_NOFMMOILIIJ_OFFSET UNITYSDK_OFFSET(0x188B2AA0)
#define HFENLCPJJNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x188B2930)

inline static constexpr unsigned int HFENLCPJJNJ_TypeDefinitionIndex = 67555;

class HFENLCPJJNJ : public ::NKDPEPGOCNJ
{
public:
	::IHAEPMIHOOM GFHNBMMOMMD; // 0x20

	::System::Void _ctor(::MoleMole::HollowChessboard::HollowCell EIGGIEAKICM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + HFENLCPJJNJ__CTOR_OFFSET))(this, EIGGIEAKICM);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFENLCPJJNJ_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void HPDCJMHDHHA(::IHAEPMIHOOM& NGNKELBAALJ, ::System::Single HILCHFMJCHO, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Void(*)(::PVOID, ::IHAEPMIHOOM&, ::System::Single, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + HFENLCPJJNJ_HPDCJMHDHHA_OFFSET))(this, NGNKELBAALJ, HILCHFMJCHO, NFFGCGIEKIO);
	}

	::System::Void IPPOMAEOKEJ(::UnityEngine::Color PKIJOIPCILD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + HFENLCPJJNJ_IPPOMAEOKEJ_OFFSET))(this, PKIJOIPCILD);
	}

	::System::Void NOFMMOILIIJ(::System::Boolean MBEOIGABMNG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HFENLCPJJNJ_NOFMMOILIIJ_OFFSET))(this, MBEOIGABMNG);
	}
};
