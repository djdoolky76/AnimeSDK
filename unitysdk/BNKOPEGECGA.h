#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define BNKOPEGECGA_BLBHOMNPEGH_OFFSET UNITYSDK_OFFSET(0x1D677080)
#define BNKOPEGECGA_DKGAKEENMIM_OFFSET UNITYSDK_OFFSET(0x1D6774A0)
#define BNKOPEGECGA_DNKJHEBOPGI_OFFSET UNITYSDK_OFFSET(0x1D6773D0)
#define BNKOPEGECGA_EIOLAKEFFAP_OFFSET UNITYSDK_OFFSET(0x1D677490)
#define BNKOPEGECGA_IFMPLEJCKCM_OFFSET UNITYSDK_OFFSET(0x1D677520)
#define BNKOPEGECGA_MBJFDKJMPAC_OFFSET UNITYSDK_OFFSET(0x1D6774B0)
#define BNKOPEGECGA_OCLKNLJMLHB_OFFSET UNITYSDK_OFFSET(0x1D676F80)
#define BNKOPEGECGA_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x1D677700)
#define BNKOPEGECGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D676F30)

inline static constexpr unsigned int BNKOPEGECGA_TypeDefinitionIndex = 76344;

class BNKOPEGECGA : public ::System::Object
{
public:
	::MoleMole::EntityHandle LGHEGFKNLAO; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* JAPGBNAHBNB; // 0x20
	::MoleMole::EntityHandle DJGDFJBOPOM; // 0x28

	::System::Void _ctor(::MoleMole::EntityHandle KKHKHODJKMG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + BNKOPEGECGA__CTOR_OFFSET))(this, KKHKHODJKMG);
	}

	::System::Void OCLKNLJMLHB(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + BNKOPEGECGA_OCLKNLJMLHB_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Boolean DNKJHEBOPGI(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + BNKOPEGECGA_DNKJHEBOPGI_OFFSET))(this, GKLLGGAELNG);
	}

	::MoleMole::EntityHandle EIOLAKEFFAP()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKOPEGECGA_EIOLAKEFFAP_OFFSET))(this);
	}

	::MoleMole::EntityHandle DKGAKEENMIM()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKOPEGECGA_DKGAKEENMIM_OFFSET))(this);
	}

	::System::Void BLBHOMNPEGH(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + BNKOPEGECGA_BLBHOMNPEGH_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Boolean MBJFDKJMPAC(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + BNKOPEGECGA_MBJFDKJMPAC_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void IFMPLEJCKCM(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + BNKOPEGECGA_IFMPLEJCKCM_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKOPEGECGA_PFNHGPFCJCD_OFFSET))(this);
	}
};
