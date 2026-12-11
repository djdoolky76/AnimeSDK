#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AC2FCAAC4A134200.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9B8F5D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9B8F610)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOL___C__EQUIPTOOLIMMEDIATELY_B__39_0_OFFSET UNITYSDK_OFFSET(0x9B8F620)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Tool___c_TypeDefinitionIndex = 22328;

	class GameplayUtilities_Tool___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Tool___c_TypeDefinitionIndex)->GetStaticField(0x8ED0, 2);
		}
		static ::System::Action_1<::AC2FCAAC4A134200>** StaticGet___9__39_0()
		{
			return (::System::Action_1<::AC2FCAAC4A134200>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Tool___c_TypeDefinitionIndex)->GetStaticField(0x8ED8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOL___C__CTOR_OFFSET))(this);
		}

		::System::Void _EquipToolImmediately_b__39_0(::AC2FCAAC4A134200 EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::AC2FCAAC4A134200))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOL___C__EQUIPTOOLIMMEDIATELY_B__39_0_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
