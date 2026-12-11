#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN_ACTIVATELOCKABILITY_OFFSET UNITYSDK_OFFSET(0x9B90190)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN_CANCELLOCKABILITY_OFFSET UNITYSDK_OFFSET(0x9B90900)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN_EQUIPTOOLWITHPERFORM_1_OFFSET UNITYSDK_OFFSET(0x9B8FEC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN_EQUIPTOOLWITHPERFORM_OFFSET UNITYSDK_OFFSET(0x9B8FC70)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN_PLAYSKINCHANGEATLTHENUNLOCK_OFFSET UNITYSDK_OFFSET(0x9B90480)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN_SWITCHTOOLSKINWITHPERFORM_1_OFFSET UNITYSDK_OFFSET(0x9B8F8B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN_SWITCHTOOLSKINWITHPERFORM_OFFSET UNITYSDK_OFFSET(0x9B8F650)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN__CCTOR_OFFSET UNITYSDK_OFFSET(0x9B90B40)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_ToolSkin_TypeDefinitionIndex = 22333;

	class GameplayUtilities_ToolSkin : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_SkinChangeLockAbilityName()
		{
			return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_ToolSkin_TypeDefinitionIndex)->GetStaticField(0x8EE0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN__CCTOR_OFFSET))();
		}

		static ::System::Void SwitchToolSkinWithPerform(::System::UInt32 B6EBF9D31E5958E5, ::System::UInt32 A27929825C656938)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN_SWITCHTOOLSKINWITHPERFORM_OFFSET))(B6EBF9D31E5958E5, A27929825C656938);
		}

		static ::System::Void EquipToolWithPerform(::System::UInt32 B6EBF9D31E5958E5)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN_EQUIPTOOLWITHPERFORM_OFFSET))(B6EBF9D31E5958E5);
		}

		static ::System::Void SwitchToolSkinWithPerform_1(::miHoYo::HYG::Entities::Entity AD383174ABECCEC0, ::System::UInt32 B6EBF9D31E5958E5, ::System::UInt32 A27929825C656938, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::UInt32, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN_SWITCHTOOLSKINWITHPERFORM_1_OFFSET))(AD383174ABECCEC0, B6EBF9D31E5958E5, A27929825C656938, B3D271288425E9AB);
		}

		static ::System::Void EquipToolWithPerform_1(::miHoYo::HYG::Entities::Entity AD383174ABECCEC0, ::System::UInt32 B6EBF9D31E5958E5, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN_EQUIPTOOLWITHPERFORM_1_OFFSET))(AD383174ABECCEC0, B6EBF9D31E5958E5, B3D271288425E9AB);
		}

		static ::System::Void PlaySkinChangeATLThenUnlock(::miHoYo::HYG::Entities::Entity AD383174ABECCEC0)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN_PLAYSKINCHANGEATLTHENUNLOCK_OFFSET))(AD383174ABECCEC0);
		}

		static ::System::Boolean ActivateLockAbility(::miHoYo::HYG::Entities::Entity AD383174ABECCEC0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN_ACTIVATELOCKABILITY_OFFSET))(AD383174ABECCEC0);
		}

		static ::System::Void CancelLockAbility(::miHoYo::HYG::Entities::Entity AD383174ABECCEC0)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN_CANCELLOCKABILITY_OFFSET))(AD383174ABECCEC0);
		}
	};
}
