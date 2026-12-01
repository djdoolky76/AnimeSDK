#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JNBICEMGEBI_LCFPDFPFKDG_BMMMACPHDOH_OFFSET UNITYSDK_OFFSET(0x180FF260)
#define JNBICEMGEBI_LCFPDFPFKDG_OKDMKOMLIDP_OFFSET UNITYSDK_OFFSET(0x180FF270)
#define JNBICEMGEBI_LCFPDFPFKDG__CTOR_OFFSET UNITYSDK_OFFSET(0x180FF250)

inline static constexpr unsigned int JNBICEMGEBI_LCFPDFPFKDG_TypeDefinitionIndex = 85766;

class JNBICEMGEBI_LCFPDFPFKDG : public ::System::Object
{
public:
	::System::Single JCKDMADDMCH; // 0x10
	::System::Single MDPJNEHNFHI; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_LCFPDFPFKDG__CTOR_OFFSET))(this);
	}

	::System::Single BMMMACPHDOH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_LCFPDFPFKDG_BMMMACPHDOH_OFFSET))(this);
	}

	::System::Single OKDMKOMLIDP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_LCFPDFPFKDG_OKDMKOMLIDP_OFFSET))(this);
	}
};
