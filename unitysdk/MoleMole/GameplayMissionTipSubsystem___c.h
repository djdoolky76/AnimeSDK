#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LCJDBAOBBDG;
namespace System { template <typename T> class Predicate_1; }

#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1343C750)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1343C790)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM___C__NOTIFYCHANGED_B__28_0_OFFSET UNITYSDK_OFFSET(0x1343C7A0)

namespace MoleMole
{
	inline static constexpr unsigned int GameplayMissionTipSubsystem___c_TypeDefinitionIndex = 83850;

	class GameplayMissionTipSubsystem___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameplayMissionTipSubsystem___c_TypeDefinitionIndex)->GetStaticField(0x41BC0);
		}
		static ::System::Predicate_1<::LCJDBAOBBDG*>** StaticGet___9__28_0()
		{
			return (::System::Predicate_1<::LCJDBAOBBDG*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayMissionTipSubsystem___c_TypeDefinitionIndex)->GetStaticField(0x41BC8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _NotifyChanged_b__28_0(::LCJDBAOBBDG* c)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCJDBAOBBDG*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM___C__NOTIFYCHANGED_B__28_0_OFFSET))(this, c);
		}
	};
}
