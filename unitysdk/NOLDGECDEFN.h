#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { template <typename T> class EcsCallbackAction_1; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NOLDGECDEFN_HHJFEFEHCGN_OFFSET UNITYSDK_OFFSET(0x128DC1D0)
#define NOLDGECDEFN_KIFOGJJDFGG_OFFSET UNITYSDK_OFFSET(0x128DC390)
#define NOLDGECDEFN_OKMBNMBGMIF_OFFSET UNITYSDK_OFFSET(0x128DC450)
#define NOLDGECDEFN__CTOR_OFFSET UNITYSDK_OFFSET(0x128DC150)

inline static constexpr unsigned int NOLDGECDEFN_TypeDefinitionIndex = 59545;

class NOLDGECDEFN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::Nap::NapECS::EcsCallbackAction_1<::System::Action_1<::MoleMole::Battle::Entity*>*>*>* KJPLODODPFB; // 0x10
	::System::Int32 JHJALEHACEF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLDGECDEFN__CTOR_OFFSET))(this);
	}

	::System::Void HHJFEFEHCGN(::System::Action_1<::MoleMole::Battle::Entity*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + NOLDGECDEFN_HHJFEFEHCGN_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void KIFOGJJDFGG(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NOLDGECDEFN_KIFOGJJDFGG_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void OKMBNMBGMIF(::System::Action_1<::MoleMole::Battle::Entity*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + NOLDGECDEFN_OKMBNMBGMIF_OFFSET))(this, FBOBPCBMJCP);
	}
};
