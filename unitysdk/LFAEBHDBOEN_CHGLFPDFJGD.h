#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GMCJOPADOOE;
class HHKFPBENOLN;
class LFAEBHDBOEN;

#define LFAEBHDBOEN_CHGLFPDFJGD_GHANIKLLEPB_OFFSET UNITYSDK_OFFSET(0x168F99A0)
#define LFAEBHDBOEN_CHGLFPDFJGD__CTOR_OFFSET UNITYSDK_OFFSET(0x168F9990)

inline static constexpr unsigned int LFAEBHDBOEN_CHGLFPDFJGD_TypeDefinitionIndex = 45590;

class LFAEBHDBOEN_CHGLFPDFJGD : public ::System::Object
{
public:
	::GMCJOPADOOE* HICIJLFGCNL; // 0x10
	::HHKFPBENOLN* GNJCHDIGIFI; // 0x18
	::LFAEBHDBOEN* FNBOEMNMCMG; // 0x20
	::System::Int32 GEDKJBCJNKE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_CHGLFPDFJGD__CTOR_OFFSET))(this);
	}

	::System::Void GHANIKLLEPB(::GMCJOPADOOE* EEBEDCLGLBP)
	{
		return ((::System::Void(*)(::PVOID, ::GMCJOPADOOE*))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_CHGLFPDFJGD_GHANIKLLEPB_OFFSET))(this, EEBEDCLGLBP);
	}
};
