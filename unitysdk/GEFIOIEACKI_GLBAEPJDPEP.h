#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOAIEMAJPDL.h"
#include "unitysdk/GEFIOIEACKI_CEJNPBNAFGP.h"
#include "unitysdk/System/Object.h"

class GEFIOIEACKI;

#define GEFIOIEACKI_GLBAEPJDPEP_KDFDJPBNFFD_OFFSET UNITYSDK_OFFSET(0x17788370)
#define GEFIOIEACKI_GLBAEPJDPEP__CTOR_OFFSET UNITYSDK_OFFSET(0x17788360)

inline static constexpr unsigned int GEFIOIEACKI_GLBAEPJDPEP_TypeDefinitionIndex = 55350;

class GEFIOIEACKI_GLBAEPJDPEP : public ::System::Object
{
public:
	::GEFIOIEACKI* FNBOEMNMCMG; // 0x10
	::GEFIOIEACKI_CEJNPBNAFGP GIMEGEEDNKC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEFIOIEACKI_GLBAEPJDPEP__CTOR_OFFSET))(this);
	}

	::System::Void KDFDJPBNFFD(::AOAIEMAJPDL CKIBKCOOHPF, ::System::Object* DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::PVOID, ::AOAIEMAJPDL, ::System::Object*))((::PBYTE)hIl2Cpp + GEFIOIEACKI_GLBAEPJDPEP_KDFDJPBNFFD_OFFSET))(this, CKIBKCOOHPF, DFAEJKIBHIJ);
	}
};
