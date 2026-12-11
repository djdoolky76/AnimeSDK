#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_GAMEPLAYTAGS_BEHAVIORTAGS__CCTOR_OFFSET UNITYSDK_OFFSET(0xACD9B00)
#define MIHOYO_HYG_GAMEPLAYTAGS_BEHAVIORTAGS__CTOR_OFFSET UNITYSDK_OFFSET(0xACD9D80)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int BehaviorTags_TypeDefinitionIndex = 4892;

	class BehaviorTags : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_useitem_performitem_playingfirework()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6660, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_sleeping_wakeup_default()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6664, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_sitonthefloor()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6668, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_holdableinteraction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x666C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_useitem_performitem_readingbook()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6670, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_unspecified()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6674, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_gameplay_tutucard()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6678, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_sitonthefloor_goprone()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x667C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_movement_running()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6680, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_dancing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6684, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_sitonthefloor_dizzy()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6688, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_useitem_tool_fishing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x668C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_useitem_food_eatingfruit()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6690, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_sleeping_sleeping()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6694, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_sleeping_sleepy()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6698, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_sweep()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x669C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_wipe()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66A0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_useitem()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66A4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_relaxlyingonthefloor()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66A8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_sitinmeditation()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66AC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_chatting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66B0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66B4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_useitem_performitem_usingbroom()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66B8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_sleeping_wakeup_suddenly()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66BC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_doaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66C0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_yongchun()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66C4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_useitem_food_drinking()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66C8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_useitem_tool()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66CC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_stylish()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66D0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_drawing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66D4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_useitem_tool_mining()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66D8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_fakelyingright()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66DC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_showitem()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66E0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_useitem_food()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66E4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_warmup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66E8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_gameplay()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66EC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_movement_walking()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66F0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_furninteract_usingsink()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66F4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behaviordescription()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66F8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lookingatsomething()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x66FC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_picking()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6700, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_useitem_tool_buchonging()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6704, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_useitem_food_eatingdishes()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6708, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_useitem_tool_felling()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x670C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_taichi()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6710, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_furninteract()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6714, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_movement()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6718, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x671C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_useitem_tool_ganhaiing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6720, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_sleeping()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6724, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_furninteract_unspecified()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6728, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_furninteract_sitting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x672C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_playjianzi()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6730, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_singing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6734, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_useitem_performitem()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6738, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_fakelyingleft()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x673C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_sleeping_wakeup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6740, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_exercise()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6744, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_furninteract_lying()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6748, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_useitem_performitem_unspecified()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x674C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_useitem_playinginstrument()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6750, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_lookuptosky()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6754, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_gameplay_rhythmchallenge()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6758, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_useitem_performitem_usingcamera()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x675C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_plati()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6760, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_furninteract_usingbathtub()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6764, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_behavior_lifeactivity_stareintoempty()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BehaviorTags_TypeDefinitionIndex)->GetStaticField(0x6768, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_BEHAVIORTAGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_BEHAVIORTAGS__CTOR_OFFSET))(this);
		}
	};
}
