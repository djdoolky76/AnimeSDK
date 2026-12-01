#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MCEILFPPBLJ;
namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class Collider; }

#define OHHHNMENFII_IAJHANBPJPG_AEIEAMCGIOB_OFFSET UNITYSDK_OFFSET(0x14D26AD0)
#define OHHHNMENFII_IAJHANBPJPG_BKOLGDOJHOG_OFFSET UNITYSDK_OFFSET(0x14D26AA0)
#define OHHHNMENFII_IAJHANBPJPG__CTOR_OFFSET UNITYSDK_OFFSET(0x14D26A90)

inline static constexpr unsigned int OHHHNMENFII_IAJHANBPJPG_TypeDefinitionIndex = 48089;

class OHHHNMENFII_IAJHANBPJPG : public ::System::Object
{
public:
	::MCEILFPPBLJ* FCHGCOHPANN; // 0x10
	::MoleMole::Battle::Entity* FJMKJNLDGLJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHHHNMENFII_IAJHANBPJPG__CTOR_OFFSET))(this);
	}

	::System::Void BKOLGDOJHOG(::UnityEngine::Collider* OOFOCBNMLHG, ::System::Object* OIAFBHJMMEC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*, ::System::Object*))((::PBYTE)hIl2Cpp + OHHHNMENFII_IAJHANBPJPG_BKOLGDOJHOG_OFFSET))(this, OOFOCBNMLHG, OIAFBHJMMEC);
	}

	::System::Void AEIEAMCGIOB(::UnityEngine::Collider* OOFOCBNMLHG, ::System::Object* OIAFBHJMMEC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*, ::System::Object*))((::PBYTE)hIl2Cpp + OHHHNMENFII_IAJHANBPJPG_AEIEAMCGIOB_OFFSET))(this, OOFOCBNMLHG, OIAFBHJMMEC);
	}
};
