#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIFBIALGAIO.h"

class PHDHMIPKKFE;
namespace System { class String; }

#define KNFEFKHOFGE_FBNEMGNHFCG_OFFSET UNITYSDK_OFFSET(0x10BB70B0)
#define KNFEFKHOFGE_HIFFBLBMCFE_OFFSET UNITYSDK_OFFSET(0x10BB7020)
#define KNFEFKHOFGE__CTOR_OFFSET UNITYSDK_OFFSET(0x10BB7010)

inline static constexpr unsigned int KNFEFKHOFGE_TypeDefinitionIndex = 42928;

class KNFEFKHOFGE : public ::PIFBIALGAIO
{
public:
	::System::String* JFICJGALLOO; // 0x18

	::System::Void _ctor(::PHDHMIPKKFE* OFBPAKBGPOJ, ::System::String* FAILLPFADFH)
	{
		return ((::System::Void(*)(::PVOID, ::PHDHMIPKKFE*, ::System::String*))((::PBYTE)hIl2Cpp + KNFEFKHOFGE__CTOR_OFFSET))(this, OFBPAKBGPOJ, FAILLPFADFH);
	}

	::System::Void HIFFBLBMCFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNFEFKHOFGE_HIFFBLBMCFE_OFFSET))(this);
	}

	::System::Void FBNEMGNHFCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNFEFKHOFGE_FBNEMGNHFCG_OFFSET))(this);
	}
};
