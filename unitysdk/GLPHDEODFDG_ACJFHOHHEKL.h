#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MPNOMHHHFCF;
namespace MoleMole::Battle { class Entity; }

#define GLPHDEODFDG_ACJFHOHHEKL_ICHEPOPDKOD_OFFSET UNITYSDK_OFFSET(0x11717580)
#define GLPHDEODFDG_ACJFHOHHEKL__CTOR_OFFSET UNITYSDK_OFFSET(0x11717570)

inline static constexpr unsigned int GLPHDEODFDG_ACJFHOHHEKL_TypeDefinitionIndex = 63353;

class GLPHDEODFDG_ACJFHOHHEKL : public ::System::Object
{
public:
	::MPNOMHHHFCF* HBJOMBHDEDL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPHDEODFDG_ACJFHOHHEKL__CTOR_OFFSET))(this);
	}

	::System::Boolean ICHEPOPDKOD(::MoleMole::Battle::Entity* OINGNNAIINC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GLPHDEODFDG_ACJFHOHHEKL_ICHEPOPDKOD_OFFSET))(this, OINGNNAIINC);
	}
};
