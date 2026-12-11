#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B186575AE90718A3.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Scripting/PhyShapeType.h"
#include "unitysdk/miHoYo/HYG/PhyEntityFilter.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xBA13950)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK_GENDELTA_OFFSET UNITYSDK_OFFSET(0xBA164B0)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK_GET_TRIGGERENTEREVENT_OFFSET UNITYSDK_OFFSET(0xBA13ED0)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK_GET_TRIGGEREXITEVENT_OFFSET UNITYSDK_OFFSET(0xBA13F30)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xBA13F80)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK_ONACTIVATE_OFFSET UNITYSDK_OFFSET(0xBA13880)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK_ONTRIGGERCALLBACK_OFFSET UNITYSDK_OFFSET(0xBA152A0)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK_REGISTERPHYTRIGGER_OFFSET UNITYSDK_OFFSET(0xBA153E0)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET UNITYSDK_OFFSET(0xBA163D0)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xBA15F10)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK__CCTOR_OFFSET UNITYSDK_OFFSET(0xBA13570)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK__CTOR_OFFSET UNITYSDK_OFFSET(0xBA13830)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK___IFIXBASEPROXY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xBA15F00)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK___IFIXBASEPROXY_GENDELTA_OFFSET UNITYSDK_OFFSET(0xBA153B0)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK___IFIXBASEPROXY_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xBA15290)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK___IFIXBASEPROXY_ONACTIVATE_OFFSET UNITYSDK_OFFSET(0xBA153A0)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK___IFIXBASEPROXY_REGISTERPHYTRIGGER_OFFSET UNITYSDK_OFFSET(0xBA13940)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK___IFIXBASEPROXY_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET UNITYSDK_OFFSET(0xBA13F20)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK___IFIXBASEPROXY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xBA164A0)
#define MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK___INITREPSERIALIZER_OFFSET UNITYSDK_OFFSET(0xBA13590)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int ShapeTriggerTask_TypeDefinitionIndex = 9650;

	class ShapeTriggerTask : public ::B186575AE90718A3
	{
	public:
		static ::System::Boolean* StaticGet___repRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ShapeTriggerTask_TypeDefinitionIndex)->GetStaticField(0x8298, 1);
		}
		::System::Single Height; // 0x50
		::System::Single HalfHeight; // 0x54
		::System::UInt64 _entityGuid; // 0x58
		::miHoYo::HYG::Entities::Entity Entity; // 0x60
		::System::Boolean IgnoreSelf; // 0x70
		::System::Boolean BindToEntity; // 0x71
		::System::Byte _padding0[0x2];
		::System::Single Radius; // 0x74
		::miHoYo::HYG::Scripting::PhyShapeType ShapeType; // 0x78
		::System::Single HalfAngle; // 0x7C
		::UnityEngine::Quaternion BoxRotation; // 0x80
		::UnityEngine::Vector3 BoxOffset; // 0x90
		::UnityEngine::Vector3 Center; // 0x9C
		::miHoYo::HYG::PhyEntityFilter FilterType; // 0xA8
		::UnityEngine::Vector3 BoxSize; // 0xAC

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK__CTOR_OFFSET))(this);
		}

		::System::Void OnActivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK_ONACTIVATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RegisterPhyTrigger()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK___IFIXBASEPROXY_REGISTERPHYTRIGGER_OFFSET))(this);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::Events::HEvent_1<::System::UInt64>* get_TriggerEnterEvent()
		{
			return ((::miHoYo::HYG::Events::HEvent_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK_GET_TRIGGERENTEREVENT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RestoreStatesAndListenersForAuthorityGain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK___IFIXBASEPROXY_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET))(this);
		}

		::miHoYo::HYG::Events::HEvent_1<::System::UInt64>* get_TriggerExitEvent()
		{
			return ((::miHoYo::HYG::Events::HEvent_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK_GET_TRIGGEREXITEVENT_OFFSET))(this);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Void __iFixBaseProxy_MergeDelta(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK___IFIXBASEPROXY_MERGEDELTA_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnTriggerCallback(::System::Boolean EDDF889F994184E8, ::System::UInt64 FACD45542242DFC4, ::System::Int32 FFAEB12303ABD84A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK_ONTRIGGERCALLBACK_OFFSET))(this, EDDF889F994184E8, FACD45542242DFC4, FFAEB12303ABD84A);
		}

		::System::Void __iFixBaseProxy_OnActivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK___IFIXBASEPROXY_ONACTIVATE_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_GenDelta(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK___IFIXBASEPROXY_GENDELTA_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void RegisterPhyTrigger()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK_REGISTERPHYTRIGGER_OFFSET))(this);
		}

		static ::System::Boolean __InitRepSerializer()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK___INITREPSERIALIZER_OFFSET))();
		}

		::System::Void __iFixBaseProxy_Deserialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK___IFIXBASEPROXY_DESERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void RestoreStatesAndListenersForAuthorityGain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK_RESTORESTATESANDLISTENERSFORAUTHORITYGAIN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Serialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK___IFIXBASEPROXY_SERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPETRIGGERTASK_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}
	};
}
