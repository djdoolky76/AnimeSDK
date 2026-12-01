#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PGPHNNHHPMF.h"

class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define OGFFIIPKPFA_INEFGECAOOM_PHDHNNMJGKM_OFFSET UNITYSDK_OFFSET(0x17A151F0)
#define OGFFIIPKPFA_INEFGECAOOM__CTOR_OFFSET UNITYSDK_OFFSET(0x17A151E0)

inline static constexpr unsigned int OGFFIIPKPFA_INEFGECAOOM_TypeDefinitionIndex = 50200;

class OGFFIIPKPFA_INEFGECAOOM : public ::System::Object
{
public:
	::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* EEGJLNBJNBI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGFFIIPKPFA_INEFGECAOOM__CTOR_OFFSET))(this);
	}

	::System::Boolean PHDHNNMJGKM(::PGPHNNHHPMF PCFDCCAFEGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::PGPHNNHHPMF))((::PBYTE)hIl2Cpp + OGFFIIPKPFA_INEFGECAOOM_PHDHNNMJGKM_OFFSET))(this, PCFDCCAFEGO);
	}
};
