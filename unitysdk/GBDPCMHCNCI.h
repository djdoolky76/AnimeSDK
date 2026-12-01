#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"
#include "unitysdk/ENEBPAKFBPH.h"

class CNEEONDJFDF;
class NCFKLKBGGOE;
template <typename T> class IPPLCLPPPNI_1;
template <typename T> class OFFOKECEPFF_1;

#define GBDPCMHCNCI_HKGHCNNMGOD_OFFSET UNITYSDK_OFFSET(0x1777F750)
#define GBDPCMHCNCI_IFFPMEHCIBD_OFFSET UNITYSDK_OFFSET(0x1777FD90)
#define GBDPCMHCNCI_KNIDFLJFBHK_OFFSET UNITYSDK_OFFSET(0x1777F740)
#define GBDPCMHCNCI_OMPDJIJJJKH_OFFSET UNITYSDK_OFFSET(0x1777F760)
#define GBDPCMHCNCI_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1777F5D0)
#define GBDPCMHCNCI__CTOR_OFFSET UNITYSDK_OFFSET(0x1777F650)

inline static constexpr unsigned int GBDPCMHCNCI_TypeDefinitionIndex = 65103;

class GBDPCMHCNCI : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Single>* EBNFDEJBIIC; // 0x88
	::NCFKLKBGGOE* EFNINCMKMIM; // 0x90
	::System::Single OHIGFJBHHKP; // 0x98
	::System::Single BHAFJBPLLFC; // 0x9C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDPCMHCNCI__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDPCMHCNCI_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Single KNIDFLJFBHK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDPCMHCNCI_KNIDFLJFBHK_OFFSET))(this);
	}

	::System::Single HKGHCNNMGOD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDPCMHCNCI_HKGHCNNMGOD_OFFSET))(this);
	}

	::System::Void OMPDJIJJJKH(::ENEBPAKFBPH PHHDCIKMJBO, ::CNEEONDJFDF* LPOHCKGHKFP)
	{
		return ((::System::Void(*)(::PVOID, ::ENEBPAKFBPH, ::CNEEONDJFDF*))((::PBYTE)hIl2Cpp + GBDPCMHCNCI_OMPDJIJJJKH_OFFSET))(this, PHHDCIKMJBO, LPOHCKGHKFP);
	}

	::IPPLCLPPPNI_1<::System::Single>* IFFPMEHCIBD()
	{
		return ((::IPPLCLPPPNI_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDPCMHCNCI_IFFPMEHCIBD_OFFSET))(this);
	}
};
