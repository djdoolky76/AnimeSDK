#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9B90BB0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9B90BF0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN___C__PLAYSKINCHANGEATLTHENUNLOCK_B__5_0_OFFSET UNITYSDK_OFFSET(0x9B90C00)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_ToolSkin___c_TypeDefinitionIndex = 22331;

	class GameplayUtilities_ToolSkin___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_ToolSkin___c_TypeDefinitionIndex)->GetStaticField(0x8FA8, 2);
		}
		static ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>** StaticGet___9__5_0()
		{
			return (::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_ToolSkin___c_TypeDefinitionIndex)->GetStaticField(0x8FB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN___C__CTOR_OFFSET))(this);
		}

		::System::Void _PlaySkinChangeATLThenUnlock_b__5_0(::miHoYo::HYG::ATL::ATLEndInfo B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN___C__PLAYSKINCHANGEATLTHENUNLOCK_B__5_0_OFFSET))(this, B3024CD6CFE45067);
		}
	};
}
