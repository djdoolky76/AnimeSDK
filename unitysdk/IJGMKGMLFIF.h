#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/NOLDJJJGJOG.h"

template <typename T> class PALBHFKANAL_1;

#define IJGMKGMLFIF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19D1A010)
#define IJGMKGMLFIF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19D1A810)
#define IJGMKGMLFIF_KCBIONBBDII_OFFSET UNITYSDK_OFFSET(0x19D1A290)
#define IJGMKGMLFIF_LDDDHAOJPPF_OFFSET UNITYSDK_OFFSET(0x19D1A520)
#define IJGMKGMLFIF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19D1A220)
#define IJGMKGMLFIF__CTOR_OFFSET UNITYSDK_OFFSET(0x19D1A380)

inline static constexpr unsigned int IJGMKGMLFIF_TypeDefinitionIndex = 76963;

class IJGMKGMLFIF : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::UnityEngine::Vector3>* NAPDELPFKPE; // 0x28
	::PALBHFKANAL_1<::UnityEngine::Vector3>* AACMJHEGJKC; // 0x30
	::PALBHFKANAL_1<::UnityEngine::Vector3>* FDOKJNFJJDD; // 0x38
	::PALBHFKANAL_1<::UnityEngine::Vector3>* ADLHFNEKILN; // 0x40
	::PALBHFKANAL_1<::System::Boolean>* DHOKBNNDDJE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGMKGMLFIF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGMKGMLFIF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IJGMKGMLFIF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void KCBIONBBDII(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IJGMKGMLFIF_KCBIONBBDII_OFFSET))(this, AADBGMDGJPB);
	}

	::NOLDJJJGJOG LDDDHAOJPPF(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::NOLDJJJGJOG(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IJGMKGMLFIF_LDDDHAOJPPF_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGMKGMLFIF_BNAEBGCGAEL_OFFSET))(this);
	}
};
