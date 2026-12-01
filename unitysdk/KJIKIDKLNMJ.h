#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/StatusEffectType.h"
#include "unitysdk/System/Object.h"

#define KJIKIDKLNMJ_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x16B95EA0)
#define KJIKIDKLNMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16B95F10)

inline static constexpr unsigned int KJIKIDKLNMJ_TypeDefinitionIndex = 95871;

class KJIKIDKLNMJ : public ::System::Object
{
public:
	::MoleMole::StatusEffectType KHLGBBCGAAP; // 0x10
	::System::Single GMMMOJMLICC; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJIKIDKLNMJ__CTOR_OFFSET))(this);
	}

	::System::Boolean LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KJIKIDKLNMJ_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}
};
