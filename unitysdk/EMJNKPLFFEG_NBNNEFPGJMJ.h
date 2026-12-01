#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LDOHPOIHFBG;
namespace MoleMole::Battle { class Entity; }

#define EMJNKPLFFEG_NBNNEFPGJMJ_GMMNLMGIGLN_OFFSET UNITYSDK_OFFSET(0x17CFBDD0)
#define EMJNKPLFFEG_NBNNEFPGJMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17CFBDC0)

inline static constexpr unsigned int EMJNKPLFFEG_NBNNEFPGJMJ_TypeDefinitionIndex = 48854;

class EMJNKPLFFEG_NBNNEFPGJMJ : public ::System::Object
{
public:
	::LDOHPOIHFBG* IMNLOMDHNNJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJNKPLFFEG_NBNNEFPGJMJ__CTOR_OFFSET))(this);
	}

	::System::Void GMMNLMGIGLN(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EMJNKPLFFEG_NBNNEFPGJMJ_GMMNLMGIGLN_OFFSET))(this, GKLLGGAELNG);
	}
};
