#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class EHKAKHCIPKA;

#define IPIFDBIIMPL_PPAFHPKEHOH_IMKLDLOEDKM_OFFSET UNITYSDK_OFFSET(0x162496F0)
#define IPIFDBIIMPL_PPAFHPKEHOH__CTOR_OFFSET UNITYSDK_OFFSET(0x162496E0)

inline static constexpr unsigned int IPIFDBIIMPL_PPAFHPKEHOH_TypeDefinitionIndex = 96152;

class IPIFDBIIMPL_PPAFHPKEHOH : public ::System::Object
{
public:
	::EHKAKHCIPKA* EHCLJOPEKGI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIFDBIIMPL_PPAFHPKEHOH__CTOR_OFFSET))(this);
	}

	::System::Void IMKLDLOEDKM(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + IPIFDBIIMPL_PPAFHPKEHOH_IMKLDLOEDKM_OFFSET))(this, OOFOCBNMLHG);
	}
};
