#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GAHEBDBLKKB.h"
#include "unitysdk/LOOECPFNNGF.h"

class MFMJJPPCBLI;

#define IEDAPGJIBFI_FIOAKBFJFLP_OFFSET UNITYSDK_OFFSET(0x1694E0F0)
#define IEDAPGJIBFI_GPHGGLOPNIH_OFFSET UNITYSDK_OFFSET(0x1694DFD0)
#define IEDAPGJIBFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1694DFC0)

inline static constexpr unsigned int IEDAPGJIBFI_TypeDefinitionIndex = 14358;

class IEDAPGJIBFI : public ::GAHEBDBLKKB
{
public:
	::System::Void _ctor(::LOOECPFNNGF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LOOECPFNNGF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IEDAPGJIBFI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GPHGGLOPNIH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDAPGJIBFI_GPHGGLOPNIH_OFFSET))(this);
	}

	::System::Int32 FIOAKBFJFLP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDAPGJIBFI_FIOAKBFJFLP_OFFSET))(this);
	}
};
