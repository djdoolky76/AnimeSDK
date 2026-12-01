#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LDOHPOIHFBG;
class MNOLNLBJNNH;

#define ALCAIACHGPO_LFFNACFPGIM_BKJHICFHCOO_OFFSET UNITYSDK_OFFSET(0x1518DFA0)
#define ALCAIACHGPO_LFFNACFPGIM__CTOR_OFFSET UNITYSDK_OFFSET(0x1518DF90)

inline static constexpr unsigned int ALCAIACHGPO_LFFNACFPGIM_TypeDefinitionIndex = 47528;

class ALCAIACHGPO_LFFNACFPGIM : public ::System::Object
{
public:
	::MNOLNLBJNNH* EHIGNGNFFON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALCAIACHGPO_LFFNACFPGIM__CTOR_OFFSET))(this);
	}

	::System::Boolean BKJHICFHCOO(::LDOHPOIHFBG* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::LDOHPOIHFBG*))((::PBYTE)hIl2Cpp + ALCAIACHGPO_LFFNACFPGIM_BKJHICFHCOO_OFFSET))(this, CLNKAKKJGIA);
	}
};
