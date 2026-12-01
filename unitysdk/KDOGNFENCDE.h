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

#define KDOGNFENCDE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1B81E750)
#define KDOGNFENCDE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1B81ED70)
#define KDOGNFENCDE_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x1B81E900)
#define KDOGNFENCDE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1B81E9B0)
#define KDOGNFENCDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1B81EBF0)

inline static constexpr unsigned int KDOGNFENCDE_TypeDefinitionIndex = 51951;

class KDOGNFENCDE : public ::IKNJHLIMDIE
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* OJJNOGKEPKH; // 0x18
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* IMHHHPDHGFF; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::KELKHOPINGK_1<::System::String*>* FLJGEFFJPBL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOGNFENCDE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOGNFENCDE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KDOGNFENCDE_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + KDOGNFENCDE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOGNFENCDE_BNAEBGCGAEL_OFFSET))(this);
	}
};
