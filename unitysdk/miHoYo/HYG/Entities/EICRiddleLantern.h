#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

class A6C2DAD2647270AD;
class B4A28F5EDE5C0208;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define MIHOYO_HYG_ENTITIES_EICRIDDLELANTERN_DOCOMPONENTSSETUP_OFFSET UNITYSDK_OFFSET(0xC88C730)
#define MIHOYO_HYG_ENTITIES_EICRIDDLELANTERN_ONRESET_OFFSET UNITYSDK_OFFSET(0xC88C9F0)
#define MIHOYO_HYG_ENTITIES_EICRIDDLELANTERN__CTOR_OFFSET UNITYSDK_OFFSET(0xC88C700)
#define MIHOYO_HYG_ENTITIES_EICRIDDLELANTERN___IFIXBASEPROXY_DOCOMPONENTSSETUP_OFFSET UNITYSDK_OFFSET(0xC88C720)
#define MIHOYO_HYG_ENTITIES_EICRIDDLELANTERN___IFIXBASEPROXY_ONRESET_OFFSET UNITYSDK_OFFSET(0xC88C710)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICRiddleLantern_TypeDefinitionIndex = 14659;

	class EICRiddleLantern : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
	{
	public:
		::A6C2DAD2647270AD* _lcPerformance; // 0xA0
		::B4A28F5EDE5C0208* _lcVisual; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICRIDDLELANTERN__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICRIDDLELANTERN___IFIXBASEPROXY_ONRESET_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoComponentsSetup(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICRIDDLELANTERN___IFIXBASEPROXY_DOCOMPONENTSSETUP_OFFSET))(this, BB578268137759BE);
		}

		::System::Void DoComponentsSetup(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICRIDDLELANTERN_DOCOMPONENTSSETUP_OFFSET))(this, BA09019C228BCFC9);
		}

		::System::Void OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICRIDDLELANTERN_ONRESET_OFFSET))(this);
		}
	};
}
