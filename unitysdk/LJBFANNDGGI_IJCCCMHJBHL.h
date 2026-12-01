#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class Collider; }

#define LJBFANNDGGI_IJCCCMHJBHL_EPGDEENIDMB_OFFSET UNITYSDK_OFFSET(0x12664E70)
#define LJBFANNDGGI_IJCCCMHJBHL_PMCHMIHNAGD_OFFSET UNITYSDK_OFFSET(0x12664E90)
#define LJBFANNDGGI_IJCCCMHJBHL__CTOR_OFFSET UNITYSDK_OFFSET(0x12664E60)

inline static constexpr unsigned int LJBFANNDGGI_IJCCCMHJBHL_TypeDefinitionIndex = 65034;

class LJBFANNDGGI_IJCCCMHJBHL : public ::System::Object
{
public:
	::MoleMole::EntityHandle BKPCDAMPGJF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBFANNDGGI_IJCCCMHJBHL__CTOR_OFFSET))(this);
	}

	::System::Void EPGDEENIDMB(::MoleMole::Battle::Entity* AAGMEOBMJPC, ::UnityEngine::Collider* BDGDECMOEKC, ::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Collider*, ::System::Boolean))((::PBYTE)hIl2Cpp + LJBFANNDGGI_IJCCCMHJBHL_EPGDEENIDMB_OFFSET))(this, AAGMEOBMJPC, BDGDECMOEKC, AJFEGCIIIFK);
	}

	::System::Void PMCHMIHNAGD(::System::Boolean AJFEGCIIIFK, ::MoleMole::Battle::Entity* AAGMEOBMJPC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LJBFANNDGGI_IJCCCMHJBHL_PMCHMIHNAGD_OFFSET))(this, AJFEGCIIIFK, AAGMEOBMJPC);
	}
};
