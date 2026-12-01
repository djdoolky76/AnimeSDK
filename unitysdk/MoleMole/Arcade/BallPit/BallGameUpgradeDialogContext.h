#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOACHCGJHPB.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class FJDHFOKIAAH;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_ARCADE_BALLPIT_BALLGAMEUPGRADEDIALOGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1ECD1EF0)

namespace MoleMole::Arcade::BallPit
{
	inline static constexpr unsigned int BallGameUpgradeDialogContext_TypeDefinitionIndex = 97384;

	class BallGameUpgradeDialogContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::FJDHFOKIAAH* world; // 0x28
		::System::Collections::Generic::List_1<::MOACHCGJHPB>* Bullets; // 0x30
		::System::Int32 LevelTotal; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_BALLGAMEUPGRADEDIALOGCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
