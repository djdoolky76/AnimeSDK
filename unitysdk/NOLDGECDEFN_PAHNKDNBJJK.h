#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { template <typename T> class EcsCallbackAction_1; }
namespace System { template <typename T> class Action_1; }

#define NOLDGECDEFN_PAHNKDNBJJK_DAIAEFPFMBN_OFFSET UNITYSDK_OFFSET(0x12097160)
#define NOLDGECDEFN_PAHNKDNBJJK__CTOR_OFFSET UNITYSDK_OFFSET(0x12097150)

inline static constexpr unsigned int NOLDGECDEFN_PAHNKDNBJJK_TypeDefinitionIndex = 59546;

class NOLDGECDEFN_PAHNKDNBJJK : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Battle::Entity*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLDGECDEFN_PAHNKDNBJJK__CTOR_OFFSET))(this);
	}

	::System::Boolean DAIAEFPFMBN(::Nap::NapECS::EcsCallbackAction_1<::System::Action_1<::MoleMole::Battle::Entity*>*>* PCFDCCAFEGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::Nap::NapECS::EcsCallbackAction_1<::System::Action_1<::MoleMole::Battle::Entity*>*>*))((::PBYTE)hIl2Cpp + NOLDGECDEFN_PAHNKDNBJJK_DAIAEFPFMBN_OFFSET))(this, PCFDCCAFEGO);
	}
};
