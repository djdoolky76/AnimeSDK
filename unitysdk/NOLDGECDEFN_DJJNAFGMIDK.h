#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { template <typename T> class EcsCallbackAction_1; }
namespace System { template <typename T> class Action_1; }

#define NOLDGECDEFN_DJJNAFGMIDK_HJKDLLLMNDD_OFFSET UNITYSDK_OFFSET(0x11F48C20)
#define NOLDGECDEFN_DJJNAFGMIDK__CTOR_OFFSET UNITYSDK_OFFSET(0x11F48C10)

inline static constexpr unsigned int NOLDGECDEFN_DJJNAFGMIDK_TypeDefinitionIndex = 59547;

class NOLDGECDEFN_DJJNAFGMIDK : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Battle::Entity*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLDGECDEFN_DJJNAFGMIDK__CTOR_OFFSET))(this);
	}

	::System::Boolean HJKDLLLMNDD(::Nap::NapECS::EcsCallbackAction_1<::System::Action_1<::MoleMole::Battle::Entity*>*>* PCFDCCAFEGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::Nap::NapECS::EcsCallbackAction_1<::System::Action_1<::MoleMole::Battle::Entity*>*>*))((::PBYTE)hIl2Cpp + NOLDGECDEFN_DJJNAFGMIDK_HJKDLLLMNDD_OFFSET))(this, PCFDCCAFEGO);
	}
};
