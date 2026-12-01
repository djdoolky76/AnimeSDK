#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OGKIKHMGBBK.h"
#include "unitysdk/PJCMEBIMIHO_JPLGLMFHIIL.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class LCNOKPIKJGM;
namespace System { class String; }

#define AHMKAEFPHGM_BEPMKEBPGIP_OFFSET UNITYSDK_OFFSET(0x146B2C90)
#define AHMKAEFPHGM_IMEIOPBDCFD_OFFSET UNITYSDK_OFFSET(0x146B2D50)
#define AHMKAEFPHGM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x146B2C30)
#define AHMKAEFPHGM__CTOR_OFFSET UNITYSDK_OFFSET(0x146B2C20)

inline static constexpr unsigned int AHMKAEFPHGM_TypeDefinitionIndex = 48700;

class AHMKAEFPHGM : public ::OGKIKHMGBBK
{
public:
	::System::Void _ctor(::System::Int32 NLNMPJOJNGE, ::PJCMEBIMIHO_JPLGLMFHIIL JPJANAEFKIL, ::System::Boolean GALOBAMCJIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::PJCMEBIMIHO_JPLGLMFHIIL, ::System::Boolean))((::PBYTE)hIl2Cpp + AHMKAEFPHGM__CTOR_OFFSET))(this, NLNMPJOJNGE, JPJANAEFKIL, GALOBAMCJIM);
	}

	::System::Void _ctor_1(::System::String* DBGODLAFBDF, ::PJCMEBIMIHO_JPLGLMFHIIL JPJANAEFKIL, ::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::PJCMEBIMIHO_JPLGLMFHIIL, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + AHMKAEFPHGM__CTOR_1_OFFSET))(this, DBGODLAFBDF, JPJANAEFKIL, BKPCDAMPGJF);
	}

	::System::Void BEPMKEBPGIP(::LCNOKPIKJGM* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + AHMKAEFPHGM_BEPMKEBPGIP_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void IMEIOPBDCFD(::LCNOKPIKJGM* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + AHMKAEFPHGM_IMEIOPBDCFD_OFFSET))(this, JHCNJMPAMGC);
	}
};
