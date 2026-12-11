#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CoffeeRpPickUpCoffeeRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_AI_BT_PICKCOFFEENODE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA782380)
#define MIHOYO_HYG_AI_BT_PICKCOFFEENODE___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA7823C0)
#define MIHOYO_HYG_AI_BT_PICKCOFFEENODE___C__INITIALIZE_B__2_0_OFFSET UNITYSDK_OFFSET(0xA7823D0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int PickCoffeeNode___c_TypeDefinitionIndex = 2963;

	class PickCoffeeNode___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::Proto::CoffeeRpPickUpCoffeeRsp*>** StaticGet___9__2_0()
		{
			return (::System::Action_1<::Proto::CoffeeRpPickUpCoffeeRsp*>**)Il2CppClass::FromTypeDefinitionIndex(PickCoffeeNode___c_TypeDefinitionIndex)->GetStaticField(0xA838, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PickCoffeeNode___c_TypeDefinitionIndex)->GetStaticField(0xA840, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PICKCOFFEENODE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PICKCOFFEENODE___C__CTOR_OFFSET))(this);
		}

		::System::Void _Initialize_b__2_0(::Proto::CoffeeRpPickUpCoffeeRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpPickUpCoffeeRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PICKCOFFEENODE___C__INITIALIZE_B__2_0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
