#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OKPIFDBODOA;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_MINIGAME_HOUNDMINIGAMEWORLD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x11879EA0)
#define MOLEMOLE_MINIGAME_HOUNDMINIGAMEWORLD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x11879EE0)
#define MOLEMOLE_MINIGAME_HOUNDMINIGAMEWORLD___C__SETPLAYERMULTIPLAYSTATE_B__31_0_OFFSET UNITYSDK_OFFSET(0x11879EF0)
#define MOLEMOLE_MINIGAME_HOUNDMINIGAMEWORLD___C__SETPLAYERMULTIPLAYSTATE_B__31_1_OFFSET UNITYSDK_OFFSET(0x11879F10)

namespace MoleMole::MiniGame
{
	inline static constexpr unsigned int HoundMiniGameWorld___c_TypeDefinitionIndex = 41187;

	class HoundMiniGameWorld___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::OKPIFDBODOA*, ::System::Boolean>** StaticGet___9__31_0()
		{
			return (::System::Func_2<::OKPIFDBODOA*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HoundMiniGameWorld___c_TypeDefinitionIndex)->GetStaticField(0x3EFE0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HoundMiniGameWorld___c_TypeDefinitionIndex)->GetStaticField(0x3EFE8);
		}
		static ::System::Func_2<::OKPIFDBODOA*, ::System::Boolean>** StaticGet___9__31_1()
		{
			return (::System::Func_2<::OKPIFDBODOA*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HoundMiniGameWorld___c_TypeDefinitionIndex)->GetStaticField(0x3EFF0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_HOUNDMINIGAMEWORLD___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_HOUNDMINIGAMEWORLD___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _SetPlayerMultiPlayState_b__31_0(::OKPIFDBODOA* val)
		{
			return ((::System::Boolean(*)(::PVOID, ::OKPIFDBODOA*))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_HOUNDMINIGAMEWORLD___C__SETPLAYERMULTIPLAYSTATE_B__31_0_OFFSET))(this, val);
		}

		::System::Boolean _SetPlayerMultiPlayState_b__31_1(::OKPIFDBODOA* val)
		{
			return ((::System::Boolean(*)(::PVOID, ::OKPIFDBODOA*))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_HOUNDMINIGAMEWORLD___C__SETPLAYERMULTIPLAYSTATE_B__31_1_OFFSET))(this, val);
		}
	};
}
