#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/POHFHEDEPIP.h"

class NIKBLNEMPII;
template <typename T> class PGMHFOFPNIN_1;

#define BEFNKFNMKMO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x153D62A0)
#define BEFNKFNMKMO_DMPPFLBDGIJ_OFFSET UNITYSDK_OFFSET(0x153D65A0)
#define BEFNKFNMKMO__CTOR_OFFSET UNITYSDK_OFFSET(0x153D6110)

inline static constexpr unsigned int BEFNKFNMKMO_TypeDefinitionIndex = 94584;

class BEFNKFNMKMO : public ::System::Object
{
public:
	::PGMHFOFPNIN_1<::System::Boolean>* APMGHBEEFPD; // 0x10
	::PGMHFOFPNIN_1<::System::Int32>* DCMGPGCNKEO; // 0x18
	::NIKBLNEMPII* DAMKGMIAJDE; // 0x20
	::PGMHFOFPNIN_1<::System::Boolean>* NDMHCIHKCEB; // 0x28

	::System::Void _ctor(::System::Int32 FKAPCKLFPIP, ::System::Boolean EPNAMAKLGFC, ::System::Boolean MKHDKDNCGLP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BEFNKFNMKMO__CTOR_OFFSET))(this, FKAPCKLFPIP, EPNAMAKLGFC, MKHDKDNCGLP);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFNKFNMKMO_DISPOSE_OFFSET))(this);
	}

	::POHFHEDEPIP DMPPFLBDGIJ()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFNKFNMKMO_DMPPFLBDGIJ_OFFSET))(this);
	}
};
