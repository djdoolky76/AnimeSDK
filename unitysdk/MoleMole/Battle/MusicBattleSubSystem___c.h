#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class MusicBattleSubSystem_LevelPressInfo; }
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_BATTLE_MUSICBATTLESUBSYSTEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x149326D0)
#define MOLEMOLE_BATTLE_MUSICBATTLESUBSYSTEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14932710)
#define MOLEMOLE_BATTLE_MUSICBATTLESUBSYSTEM___C__PREDEALTRACKNEW_B__78_0_OFFSET UNITYSDK_OFFSET(0x14932720)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int MusicBattleSubSystem___c_TypeDefinitionIndex = 43304;

	class MusicBattleSubSystem___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__78_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MusicBattleSubSystem___c_TypeDefinitionIndex)->GetStaticField(0x3EE50);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MusicBattleSubSystem___c_TypeDefinitionIndex)->GetStaticField(0x3EE58);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_MUSICBATTLESUBSYSTEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_MUSICBATTLESUBSYSTEM___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _PreDealTrackNew_b__78_0(::MoleMole::Battle::MusicBattleSubSystem_LevelPressInfo* x, ::MoleMole::Battle::MusicBattleSubSystem_LevelPressInfo* y)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::Battle::MusicBattleSubSystem_LevelPressInfo*, ::MoleMole::Battle::MusicBattleSubSystem_LevelPressInfo*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_MUSICBATTLESUBSYSTEM___C__PREDEALTRACKNEW_B__78_0_OFFSET))(this, x, y);
		}
	};
}
