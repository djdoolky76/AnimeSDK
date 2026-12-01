#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class KLEAOGNADDK;
class NLKGFAJPEEL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define MEKFDMMKMOD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x159AFAA0)
#define MEKFDMMKMOD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x159B00C0)
#define MEKFDMMKMOD_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x159AFC50)
#define MEKFDMMKMOD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x159AFD00)
#define MEKFDMMKMOD__CTOR_OFFSET UNITYSDK_OFFSET(0x159AFF40)

inline static constexpr unsigned int MEKFDMMKMOD_TypeDefinitionIndex = 75723;

class MEKFDMMKMOD : public ::IKNJHLIMDIE
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* IMHHHPDHGFF; // 0x20
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* OJJNOGKEPKH; // 0x28
	::KELKHOPINGK_1<::System::String*>* FLJGEFFJPBL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEKFDMMKMOD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEKFDMMKMOD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MEKFDMMKMOD_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + MEKFDMMKMOD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEKFDMMKMOD_BNAEBGCGAEL_OFFSET))(this);
	}
};
