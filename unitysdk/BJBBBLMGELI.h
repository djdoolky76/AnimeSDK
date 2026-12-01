#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNJOIKHOMKM.h"
#include "unitysdk/COMDBNFOJOF.h"

class HNEJCAHBNIB;

#define BJBBBLMGELI_CJNOPGDLDKI_OFFSET UNITYSDK_OFFSET(0x17FDEEA0)
#define BJBBBLMGELI_HFGPEEOLKNI_OFFSET UNITYSDK_OFFSET(0x17FDF010)
#define BJBBBLMGELI__CTOR_OFFSET UNITYSDK_OFFSET(0x17FDEDA0)

inline static constexpr unsigned int BJBBBLMGELI_TypeDefinitionIndex = 91653;

class BJBBBLMGELI : public ::BNJOIKHOMKM
{
public:
	::System::Void _ctor(::COMDBNFOJOF DFAEJKIBHIJ, ::System::Int32 OCALJOFKOIG, ::System::Int32 MMOFJCPBMCE, ::HNEJCAHBNIB* BPGALAJPALI)
	{
		return ((::System::Void(*)(::PVOID, ::COMDBNFOJOF, ::System::Int32, ::System::Int32, ::HNEJCAHBNIB*))((::PBYTE)hIl2Cpp + BJBBBLMGELI__CTOR_OFFSET))(this, DFAEJKIBHIJ, OCALJOFKOIG, MMOFJCPBMCE, BPGALAJPALI);
	}

	::System::Void CJNOPGDLDKI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBBBLMGELI_CJNOPGDLDKI_OFFSET))(this);
	}

	::System::Void HFGPEEOLKNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBBBLMGELI_HFGPEEOLKNI_OFFSET))(this);
	}
};
