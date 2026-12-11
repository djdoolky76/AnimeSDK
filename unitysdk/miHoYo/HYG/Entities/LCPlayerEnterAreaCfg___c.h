#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Predicate_1; }
namespace miHoYo::HYG::Entities { class SceneRangeTriggerBase; }

#define MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB55E720)
#define MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB55E760)
#define MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG___C__GET_ISTRIGGER_B__9_0_OFFSET UNITYSDK_OFFSET(0xB55E770)
#define MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG___C__GET_POS_B__11_0_OFFSET UNITYSDK_OFFSET(0xB55E7A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCPlayerEnterAreaCfg___c_TypeDefinitionIndex = 7910;

	class LCPlayerEnterAreaCfg___c : public ::System::Object
	{
	public:
		static ::System::Predicate_1<::miHoYo::HYG::Entities::SceneRangeTriggerBase*>** StaticGet___9__11_0()
		{
			return (::System::Predicate_1<::miHoYo::HYG::Entities::SceneRangeTriggerBase*>**)Il2CppClass::FromTypeDefinitionIndex(LCPlayerEnterAreaCfg___c_TypeDefinitionIndex)->GetStaticField(0xC578, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LCPlayerEnterAreaCfg___c_TypeDefinitionIndex)->GetStaticField(0xC580, 2);
		}
		static ::System::Predicate_1<::miHoYo::HYG::Entities::SceneRangeTriggerBase*>** StaticGet___9__9_0()
		{
			return (::System::Predicate_1<::miHoYo::HYG::Entities::SceneRangeTriggerBase*>**)Il2CppClass::FromTypeDefinitionIndex(LCPlayerEnterAreaCfg___c_TypeDefinitionIndex)->GetStaticField(0xC588, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _get_IsTrigger_b__9_0(::miHoYo::HYG::Entities::SceneRangeTriggerBase* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::SceneRangeTriggerBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG___C__GET_ISTRIGGER_B__9_0_OFFSET))(this, E3528DD04464D710);
		}

		::System::Boolean _get_Pos_b__11_0(::miHoYo::HYG::Entities::SceneRangeTriggerBase* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::SceneRangeTriggerBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG___C__GET_POS_B__11_0_OFFSET))(this, E3528DD04464D710);
		}
	};
}
