#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"
#include "unitysdk/FB606731043CA770.h"

class A31361E991C8D372;
namespace Proto { class EntityData; }
namespace System { class Action; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_ENTITIES_EICOBJECTTEMPLATE_ENSURE_OFFSET UNITYSDK_OFFSET(0xB7BDBC0)
#define MIHOYO_HYG_ENTITIES_EICOBJECTTEMPLATE_GET_CURENTITYDATA_OFFSET UNITYSDK_OFFSET(0xB7BDAD0)
#define MIHOYO_HYG_ENTITIES_EICOBJECTTEMPLATE_ONENTITYREADY_OFFSET UNITYSDK_OFFSET(0xB7BDD80)
#define MIHOYO_HYG_ENTITIES_EICOBJECTTEMPLATE_ONINIT_OFFSET UNITYSDK_OFFSET(0xB7BDE50)
#define MIHOYO_HYG_ENTITIES_EICOBJECTTEMPLATE_ONMAINOBJECTINSTANTIATED_OFFSET UNITYSDK_OFFSET(0xB7BDC70)
#define MIHOYO_HYG_ENTITIES_EICOBJECTTEMPLATE_ONRESET_OFFSET UNITYSDK_OFFSET(0xB7BDB10)
#define MIHOYO_HYG_ENTITIES_EICOBJECTTEMPLATE__CTOR_OFFSET UNITYSDK_OFFSET(0xB7BDE40)
#define MIHOYO_HYG_ENTITIES_EICOBJECTTEMPLATE___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0xB7BDC60)
#define MIHOYO_HYG_ENTITIES_EICOBJECTTEMPLATE___IFIXBASEPROXY_ONRESET_OFFSET UNITYSDK_OFFSET(0xB7BDAC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICObjectTemplate_TypeDefinitionIndex = 8854;

	class EICObjectTemplate : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
	{
	public:
		::UnityEngine::GameObject* mainGo; // 0xA0
		::A31361E991C8D372* root; // 0xA8
		::System::Action* onEntityReadyOutside; // 0xB0
		::System::Boolean isEntityReady; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJECTTEMPLATE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJECTTEMPLATE___IFIXBASEPROXY_ONRESET_OFFSET))(this);
		}

		::Proto::EntityData* get_CurEntityData()
		{
			return ((::Proto::EntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJECTTEMPLATE_GET_CURENTITYDATA_OFFSET))(this);
		}

		::System::Void OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJECTTEMPLATE_ONRESET_OFFSET))(this);
		}

		::System::Boolean Ensure()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJECTTEMPLATE_ENSURE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJECTTEMPLATE___IFIXBASEPROXY_ONINIT_OFFSET))(this);
		}

		::System::Void OnMainObjectInstantiated(::FB606731043CA770 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJECTTEMPLATE_ONMAINOBJECTINSTANTIATED_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void OnEntityReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJECTTEMPLATE_ONENTITYREADY_OFFSET))(this);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJECTTEMPLATE_ONINIT_OFFSET))(this);
		}
	};
}
