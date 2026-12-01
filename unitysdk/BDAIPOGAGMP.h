#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/POHFHEDEPIP.h"

class NIKBLNEMPII;
template <typename T> class PGMHFOFPNIN_1;

#define BDAIPOGAGMP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x114BA870)
#define BDAIPOGAGMP_DMPPFLBDGIJ_OFFSET UNITYSDK_OFFSET(0x114BAA50)
#define BDAIPOGAGMP__CTOR_OFFSET UNITYSDK_OFFSET(0x114BA730)

inline static constexpr unsigned int BDAIPOGAGMP_TypeDefinitionIndex = 93816;

class BDAIPOGAGMP : public ::System::Object
{
public:
	::PGMHFOFPNIN_1<::System::Boolean>* FLMLDPDJGOJ; // 0x10
	::NIKBLNEMPII* DAMKGMIAJDE; // 0x18
	::System::Int32 DCMGPGCNKEO; // 0x20

	::System::Void _ctor(::System::Int32 OBLNGECJNME, ::System::Boolean MDGOHFHOOIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + BDAIPOGAGMP__CTOR_OFFSET))(this, OBLNGECJNME, MDGOHFHOOIL);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDAIPOGAGMP_DISPOSE_OFFSET))(this);
	}

	::POHFHEDEPIP DMPPFLBDGIJ()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + BDAIPOGAGMP_DMPPFLBDGIJ_OFFSET))(this);
	}
};
