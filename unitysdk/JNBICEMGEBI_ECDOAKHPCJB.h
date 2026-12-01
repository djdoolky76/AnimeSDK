#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class GNCDIBBJDDP;

#define JNBICEMGEBI_ECDOAKHPCJB_CBHMPFKEPOP_OFFSET UNITYSDK_OFFSET(0x15B34D80)
#define JNBICEMGEBI_ECDOAKHPCJB_LLPGNFAKMBO_OFFSET UNITYSDK_OFFSET(0x15B34F30)
#define JNBICEMGEBI_ECDOAKHPCJB__CTOR_OFFSET UNITYSDK_OFFSET(0x15B34D70)

inline static constexpr unsigned int JNBICEMGEBI_ECDOAKHPCJB_TypeDefinitionIndex = 85774;

class JNBICEMGEBI_ECDOAKHPCJB : public ::System::Object
{
public:
	::MoleMole::EntityHandle BKPCDAMPGJF; // 0x10
	::GNCDIBBJDDP* JOMFADIEDAC; // 0x20
	::System::Boolean EJDNIAEFNCH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_ECDOAKHPCJB__CTOR_OFFSET))(this);
	}

	::System::Single CBHMPFKEPOP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_ECDOAKHPCJB_CBHMPFKEPOP_OFFSET))(this);
	}

	::UnityEngine::Vector3 LLPGNFAKMBO()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_ECDOAKHPCJB_LLPGNFAKMBO_OFFSET))(this);
	}
};
