#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SceneEscapeStuckRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x99EC600)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON___C__CTOR_OFFSET UNITYSDK_OFFSET(0x99EC640)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON___C__UNSTUCKSCENE_B__18_0_OFFSET UNITYSDK_OFFSET(0x99EC650)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Common___c_TypeDefinitionIndex = 22185;

	class GameplayUtilities_Common___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Common___c_TypeDefinitionIndex)->GetStaticField(0x8BD8, 2);
		}
		static ::System::Action_1<::Proto::SceneEscapeStuckRsp*>** StaticGet___9__18_0()
		{
			return (::System::Action_1<::Proto::SceneEscapeStuckRsp*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Common___c_TypeDefinitionIndex)->GetStaticField(0x8BE0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON___C__CTOR_OFFSET))(this);
		}

		::System::Void _UnstuckScene_b__18_0(::Proto::SceneEscapeStuckRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEscapeStuckRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COMMON___C__UNSTUCKSCENE_B__18_0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
