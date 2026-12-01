#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NGNCCPODILB.h"
#include "unitysdk/HMOAHFBGMBO.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

#define EAJAABBHCPN_ABKCOCBLDBJ_OFFSET UNITYSDK_OFFSET(0x1463EB20)
#define EAJAABBHCPN_FAEIMDLMGAJ_OFFSET UNITYSDK_OFFSET(0x1463EAC0)
#define EAJAABBHCPN_FCOIJOKOEMN_OFFSET UNITYSDK_OFFSET(0x1463EA60)
#define EAJAABBHCPN_FEFNOIMOPOM_OFFSET UNITYSDK_OFFSET(0x1463EBE0)
#define EAJAABBHCPN_GMKMLILEIFO_OFFSET UNITYSDK_OFFSET(0x1463E950)
#define EAJAABBHCPN_KGIHLMFPCLB_OFFSET UNITYSDK_OFFSET(0x1463EB80)
#define EAJAABBHCPN_NJOMPHCKACE_OFFSET UNITYSDK_OFFSET(0x1463EA00)
#define EAJAABBHCPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1463E940)

inline static constexpr unsigned int EAJAABBHCPN_TypeDefinitionIndex = 40182;

class EAJAABBHCPN : public ::NGNCCPODILB
{
public:
	::System::Boolean GGJLINIDKEJ; // 0x20

	::System::Void _ctor(::MoleMole::HollowChessboard::HollowCell EIGGIEAKICM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + EAJAABBHCPN__CTOR_OFFSET))(this, EIGGIEAKICM);
	}

	::System::Void GMKMLILEIFO(::HMOAHFBGMBO& BHMEBAFIFEJ, ::System::Single HILCHFMJCHO, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Void(*)(::PVOID, ::HMOAHFBGMBO&, ::System::Single, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + EAJAABBHCPN_GMKMLILEIFO_OFFSET))(this, BHMEBAFIFEJ, HILCHFMJCHO, NFFGCGIEKIO);
	}

	::System::Void NJOMPHCKACE(::MoleMole::HollowChessboard::HollowCell LCBEIOEDHML)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + EAJAABBHCPN_NJOMPHCKACE_OFFSET))(this, LCBEIOEDHML);
	}

	::System::Void FCOIJOKOEMN(::MoleMole::HollowChessboard::HollowCell LCBEIOEDHML)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + EAJAABBHCPN_FCOIJOKOEMN_OFFSET))(this, LCBEIOEDHML);
	}

	::System::Void FAEIMDLMGAJ(::MoleMole::HollowChessboard::HollowCell LCBEIOEDHML)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + EAJAABBHCPN_FAEIMDLMGAJ_OFFSET))(this, LCBEIOEDHML);
	}

	::System::Void ABKCOCBLDBJ(::MoleMole::HollowChessboard::HollowCell LCBEIOEDHML)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + EAJAABBHCPN_ABKCOCBLDBJ_OFFSET))(this, LCBEIOEDHML);
	}

	::System::Void KGIHLMFPCLB(::MoleMole::HollowChessboard::HollowCell LCBEIOEDHML)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + EAJAABBHCPN_KGIHLMFPCLB_OFFSET))(this, LCBEIOEDHML);
	}

	::System::Void FEFNOIMOPOM(::MoleMole::HollowChessboard::HollowCell LCBEIOEDHML)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + EAJAABBHCPN_FEFNOIMOPOM_OFFSET))(this, LCBEIOEDHML);
	}
};
