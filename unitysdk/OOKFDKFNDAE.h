#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IPLJNFJLGMP;
class JIDMEAOLLLO;
class LODKMMPEDHL;

#define OOKFDKFNDAE_JNMEFPLOBNL_OFFSET UNITYSDK_OFFSET(0x143FB8A0)
#define OOKFDKFNDAE_LCDAJCPPOFO_OFFSET UNITYSDK_OFFSET(0x143FB9F0)
#define OOKFDKFNDAE__CTOR_OFFSET UNITYSDK_OFFSET(0x143FB890)

inline static constexpr unsigned int OOKFDKFNDAE_TypeDefinitionIndex = 57321;

class OOKFDKFNDAE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOKFDKFNDAE__CTOR_OFFSET))(this);
	}

	static ::System::Boolean JNMEFPLOBNL(::LODKMMPEDHL* EIPIDIJDGME, ::IPLJNFJLGMP*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::LODKMMPEDHL*, ::IPLJNFJLGMP*&))((::PBYTE)hIl2Cpp + OOKFDKFNDAE_JNMEFPLOBNL_OFFSET))(EIPIDIJDGME, HNKPIJBBEMN);
	}

	static ::System::Boolean LCDAJCPPOFO(::LODKMMPEDHL* EIPIDIJDGME, ::JIDMEAOLLLO*& MALHMHELCBJ)
	{
		return ((::System::Boolean(*)(::LODKMMPEDHL*, ::JIDMEAOLLLO*&))((::PBYTE)hIl2Cpp + OOKFDKFNDAE_LCDAJCPPOFO_OFFSET))(EIPIDIJDGME, MALHMHELCBJ);
	}
};
