#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
template <typename T> class HLGDDPACMML_1;

#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E17CB0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14E17CF0)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM___C__INIT_B__134_0_OFFSET UNITYSDK_OFFSET(0x14E17D00)
#define MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM___C__INIT_B__134_1_OFFSET UNITYSDK_OFFSET(0x14E17DB0)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int HighLightAirCombatSubSystem___c_TypeDefinitionIndex = 43173;

	class HighLightAirCombatSubSystem___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HighLightAirCombatSubSystem___c_TypeDefinitionIndex)->GetStaticField(0x419F0);
		}
		static ::System::Func_3<::System::Single, ::HLGDDPACMML_1<::System::Single>*, ::System::Single>** StaticGet___9__134_0()
		{
			return (::System::Func_3<::System::Single, ::HLGDDPACMML_1<::System::Single>*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(HighLightAirCombatSubSystem___c_TypeDefinitionIndex)->GetStaticField(0x419F8);
		}
		static ::System::Func_3<::System::Single, ::HLGDDPACMML_1<::System::Single>*, ::System::Single>** StaticGet___9__134_1()
		{
			return (::System::Func_3<::System::Single, ::HLGDDPACMML_1<::System::Single>*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(HighLightAirCombatSubSystem___c_TypeDefinitionIndex)->GetStaticField(0x41A00);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM___C__CTOR_OFFSET))(this);
		}

		::System::Single _Init_b__134_0(::System::Single deltaTime, ::HLGDDPACMML_1<::System::Single>* item)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::HLGDDPACMML_1<::System::Single>*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM___C__INIT_B__134_0_OFFSET))(this, deltaTime, item);
		}

		::System::Single _Init_b__134_1(::System::Single deltaTime, ::HLGDDPACMML_1<::System::Single>* item)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::HLGDDPACMML_1<::System::Single>*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_HIGHLIGHTAIRCOMBATSUBSYSTEM___C__INIT_B__134_1_OFFSET))(this, deltaTime, item);
		}
	};
}
