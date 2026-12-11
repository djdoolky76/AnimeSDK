#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/MoveTransitionCondition.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAnimationContextBinder.h"
#include "unitysdk/miHoYo/HYG/Entities/AnimationConfigAvatarType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

class A2146509A9473941;
class A88397B5FF86272C;
class AD6C3CB2D8846ECB;
class B208B2AF927F538C;
class B88B0FBDAB26C2A6;
class E44271B4D77D0250;
class F764D4DF4842F0BF;
namespace Animancer { class AnimancerComponent; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::Entities { class LCMove; }
namespace miHoYo::HYG::Entities::GameplayEvents { class LCGameplayEvent; }

#define E59991BD6DDF4B82_A68F0A77C18B2CB6_OFFSET UNITYSDK_OFFSET(0xB2822A0)
#define E59991BD6DDF4B82_A85F9810A55F6F67_OFFSET UNITYSDK_OFFSET(0xB2820D0)
#define E59991BD6DDF4B82_ACB4DE26E93E35E2_OFFSET UNITYSDK_OFFSET(0xB282A40)
#define E59991BD6DDF4B82_ADB4F4637553FCDC_OFFSET UNITYSDK_OFFSET(0xB282A90)
#define E59991BD6DDF4B82_ADB9851C5EEFFD06_1_OFFSET UNITYSDK_OFFSET(0xB282930)
#define E59991BD6DDF4B82_ADB9851C5EEFFD06_OFFSET UNITYSDK_OFFSET(0xB282AA0)
#define E59991BD6DDF4B82_AEDE464755FC8828_OFFSET UNITYSDK_OFFSET(0xB282500)
#define E59991BD6DDF4B82_B04E561F764049F4_OFFSET UNITYSDK_OFFSET(0xB282A50)
#define E59991BD6DDF4B82_B43412A790383CB4_1_OFFSET UNITYSDK_OFFSET(0xB2822B0)
#define E59991BD6DDF4B82_B43412A790383CB4_OFFSET UNITYSDK_OFFSET(0xB2825F0)
#define E59991BD6DDF4B82_BD1707D93F33B78F_OFFSET UNITYSDK_OFFSET(0xB2820E0)
#define E59991BD6DDF4B82_BDAECCA744129A45_1_OFFSET UNITYSDK_OFFSET(0xB281FC0)
#define E59991BD6DDF4B82_BDAECCA744129A45_OFFSET UNITYSDK_OFFSET(0xB281E90)
#define E59991BD6DDF4B82_EA296BC1413D0433_OFFSET UNITYSDK_OFFSET(0xB282270)
#define E59991BD6DDF4B82_F6E7450113CFB805_OFFSET UNITYSDK_OFFSET(0xB281FB0)
#define E59991BD6DDF4B82__CTOR_OFFSET UNITYSDK_OFFSET(0xB282120)

inline static constexpr unsigned int E59991BD6DDF4B82_TypeDefinitionIndex = 6857;

class E59991BD6DDF4B82 : public ::System::Object
{
public:
	::F764D4DF4842F0BF* E816C10BA41ED4BF; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* EF39565A34188A4B; // 0x18
	::miHoYo::HYG::Entities::LCMove* BD7C1E74E92512B0; // 0x20
	::A88397B5FF86272C* FC613FB61080E241; // 0x28
	::miHoYo::HYG::Entities::GameplayEvents::LCGameplayEvent* A6AEE2A1BDAC2050; // 0x30
	::B208B2AF927F538C* ED214BCAE3CEEF6D; // 0x38
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::DOAnimation::DOAnimationContextBinder, ::Animancer::AnimancerComponent*>* A09AD92F9FB81171; // 0x40
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::DOAnimation::DOAnimationContextBinder, ::System::UInt32>* B801E231EA3CDEEB; // 0x48
	::miHoYo::HYG::DataSharing::ConfigVarContext* F47F775984A7CB0B; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::String*, ::Animancer::AnimancerComponent*>* E9753780305A7F53; // 0x58
	::E44271B4D77D0250* F27924BAFBFA8046; // 0x60
	::AD6C3CB2D8846ECB* ABD96457AA26B701; // 0x68
	::B88B0FBDAB26C2A6* B8D7E741561234D3; // 0x70
	::A2146509A9473941* A945DDA98D7344D5; // 0x78
	::UnityEngine::GameObject* F9BAD793C066B33D; // 0x80
	::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730; // 0x88
	::miHoYo::HYG::Entities::Entity F4CF42920D11D915; // 0x90
	::System::UInt64 EFAD95D915BC41F0; // 0xA0
	::miHoYo::HYG::ATL::MoveTransitionCondition B1FA45AF2B9399D3; // 0xA8
	::miHoYo::HYG::Entities::AnimationConfigAvatarType F47E12118A6777FF; // 0xBC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E59991BD6DDF4B82__CTOR_OFFSET))(this);
	}

	::Animancer::AnimancerComponent* BDAECCA744129A45(::System::String* F1A182D74335DC43)
	{
		return ((::Animancer::AnimancerComponent*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E59991BD6DDF4B82_BDAECCA744129A45_OFFSET))(this, F1A182D74335DC43);
	}

	::Animancer::AnimancerComponent* F6E7450113CFB805()
	{
		return ((::Animancer::AnimancerComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + E59991BD6DDF4B82_F6E7450113CFB805_OFFSET))(this);
	}

	::Animancer::AnimancerComponent* A85F9810A55F6F67()
	{
		return ((::Animancer::AnimancerComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + E59991BD6DDF4B82_A85F9810A55F6F67_OFFSET))(this);
	}

	::System::UInt32 BD1707D93F33B78F()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + E59991BD6DDF4B82_BD1707D93F33B78F_OFFSET))(this);
	}

	::System::UInt64 EA296BC1413D0433()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + E59991BD6DDF4B82_EA296BC1413D0433_OFFSET))(this);
	}

	::System::Void A68F0A77C18B2CB6(::Animancer::AnimancerComponent* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerComponent*))((::PBYTE)hIl2Cpp + E59991BD6DDF4B82_A68F0A77C18B2CB6_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::Entity AEDE464755FC8828()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + E59991BD6DDF4B82_AEDE464755FC8828_OFFSET))(this);
	}

	::System::Void B43412A790383CB4(::System::String* E72BDBB74FF9E4A2, ::Animancer::AnimancerComponent* AC6A9A98B835CDC8)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::Animancer::AnimancerComponent*))((::PBYTE)hIl2Cpp + E59991BD6DDF4B82_B43412A790383CB4_OFFSET))(this, E72BDBB74FF9E4A2, AC6A9A98B835CDC8);
	}

	::Animancer::AnimancerComponent* BDAECCA744129A45_1(::miHoYo::HYG::DOAnimation::DOAnimationContextBinder F1A182D74335DC43)
	{
		return ((::Animancer::AnimancerComponent*(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOAnimationContextBinder))((::PBYTE)hIl2Cpp + E59991BD6DDF4B82_BDAECCA744129A45_1_OFFSET))(this, F1A182D74335DC43);
	}

	::System::Void ACB4DE26E93E35E2(::Animancer::AnimancerComponent* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerComponent*))((::PBYTE)hIl2Cpp + E59991BD6DDF4B82_ACB4DE26E93E35E2_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean B04E561F764049F4()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E59991BD6DDF4B82_B04E561F764049F4_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::DOAnimation::DOAnimationContextBinder, ::Animancer::AnimancerComponent*>* ADB4F4637553FCDC()
	{
		return ((::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::DOAnimation::DOAnimationContextBinder, ::Animancer::AnimancerComponent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E59991BD6DDF4B82_ADB4F4637553FCDC_OFFSET))(this);
	}

	::System::UInt32 ADB9851C5EEFFD06(::miHoYo::HYG::DOAnimation::DOAnimationContextBinder F1A182D74335DC43)
	{
		return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOAnimationContextBinder))((::PBYTE)hIl2Cpp + E59991BD6DDF4B82_ADB9851C5EEFFD06_OFFSET))(this, F1A182D74335DC43);
	}

	::System::UInt32 ADB9851C5EEFFD06_1(::System::String* F1A182D74335DC43)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E59991BD6DDF4B82_ADB9851C5EEFFD06_1_OFFSET))(this, F1A182D74335DC43);
	}

	::System::Void B43412A790383CB4_1(::miHoYo::HYG::DOAnimation::DOAnimationContextBinder F1A182D74335DC43, ::Animancer::AnimancerComponent* AC6A9A98B835CDC8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOAnimationContextBinder, ::Animancer::AnimancerComponent*))((::PBYTE)hIl2Cpp + E59991BD6DDF4B82_B43412A790383CB4_1_OFFSET))(this, F1A182D74335DC43, AC6A9A98B835CDC8);
	}
};
