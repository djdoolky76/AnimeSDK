#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PCGIGJAMABI;
namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class Collider; }

#define AHAILAJNCCC_FFFCOFFNGMO_AOMDFDDICDH_OFFSET UNITYSDK_OFFSET(0x19935B70)
#define AHAILAJNCCC_FFFCOFFNGMO_HKDEBJIKFBA_OFFSET UNITYSDK_OFFSET(0x19935AD0)
#define AHAILAJNCCC_FFFCOFFNGMO_NNEOFCMOCHB_OFFSET UNITYSDK_OFFSET(0x19935CB0)
#define AHAILAJNCCC_FFFCOFFNGMO_OLNGJLMKPBO_OFFSET UNITYSDK_OFFSET(0x19935A40)
#define AHAILAJNCCC_FFFCOFFNGMO__CTOR_OFFSET UNITYSDK_OFFSET(0x19935A30)

inline static constexpr unsigned int AHAILAJNCCC_FFFCOFFNGMO_TypeDefinitionIndex = 96061;

class AHAILAJNCCC_FFFCOFFNGMO : public ::System::Object
{
public:
	::PCGIGJAMABI* MDGNKOIMIDJ; // 0x10
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHAILAJNCCC_FFFCOFFNGMO__CTOR_OFFSET))(this);
	}

	::System::Void OLNGJLMKPBO(::UnityEngine::Collider* OOFOCBNMLHG, ::System::Object* OIAFBHJMMEC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*, ::System::Object*))((::PBYTE)hIl2Cpp + AHAILAJNCCC_FFFCOFFNGMO_OLNGJLMKPBO_OFFSET))(this, OOFOCBNMLHG, OIAFBHJMMEC);
	}

	::System::Void HKDEBJIKFBA(::UnityEngine::Collider* OOFOCBNMLHG, ::System::Object* OIAFBHJMMEC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*, ::System::Object*))((::PBYTE)hIl2Cpp + AHAILAJNCCC_FFFCOFFNGMO_HKDEBJIKFBA_OFFSET))(this, OOFOCBNMLHG, OIAFBHJMMEC);
	}

	::System::Void AOMDFDDICDH(::UnityEngine::Collider* OOFOCBNMLHG, ::System::Object* OIAFBHJMMEC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*, ::System::Object*))((::PBYTE)hIl2Cpp + AHAILAJNCCC_FFFCOFFNGMO_AOMDFDDICDH_OFFSET))(this, OOFOCBNMLHG, OIAFBHJMMEC);
	}

	::System::Void NNEOFCMOCHB(::UnityEngine::Collider* OOFOCBNMLHG, ::System::Object* OIAFBHJMMEC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*, ::System::Object*))((::PBYTE)hIl2Cpp + AHAILAJNCCC_FFFCOFFNGMO_NNEOFCMOCHB_OFFSET))(this, OOFOCBNMLHG, OIAFBHJMMEC);
	}
};
