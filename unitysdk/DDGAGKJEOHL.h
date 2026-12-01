#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define DDGAGKJEOHL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19A098B0)
#define DDGAGKJEOHL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19A09D10)
#define DDGAGKJEOHL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19A09A60)
#define DDGAGKJEOHL__CTOR_OFFSET UNITYSDK_OFFSET(0x19A09BD0)

inline static constexpr unsigned int DDGAGKJEOHL_TypeDefinitionIndex = 96763;

class DDGAGKJEOHL : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Single>* PDIHIFOBECH; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* HOLPAPLJHMA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGAGKJEOHL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGAGKJEOHL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DDGAGKJEOHL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGAGKJEOHL_BNAEBGCGAEL_OFFSET))(this);
	}
};
