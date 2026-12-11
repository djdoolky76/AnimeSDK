#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/CreateLocalEntityTask_CreateType.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/BCD90F8D9F27B09A.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class AF2008D5CF2D06C9;
namespace System { class String; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Entities { class EntityManager; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK_CREATEENTITY_OFFSET UNITYSDK_OFFSET(0xB293B50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xB293D40)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK_GENDELTA_OFFSET UNITYSDK_OFFSET(0xB292920)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK_GET_ONENTITYCREATEDEVENT_OFFSET UNITYSDK_OFFSET(0xB293410)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK_GET_ONENTITYCREATEFAILEVENT_OFFSET UNITYSDK_OFFSET(0xB293F40)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xB2941C0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK_ONACTIVATE_OFFSET UNITYSDK_OFFSET(0xB293510)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK_ONCREATEFAILED_OFFSET UNITYSDK_OFFSET(0xB293460)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK_ONDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xB293FA0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xB293230)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK__CCTOR_OFFSET UNITYSDK_OFFSET(0xB293CA0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK__CTOR_OFFSET UNITYSDK_OFFSET(0xB293CC0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK___IFIXBASEPROXY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xB293C80)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK___IFIXBASEPROXY_GENDELTA_OFFSET UNITYSDK_OFFSET(0xB294720)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK___IFIXBASEPROXY_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xB293C90)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK___IFIXBASEPROXY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xB293220)
#define MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK___INITREPSERIALIZER_OFFSET UNITYSDK_OFFSET(0xB293050)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int CreateLocalEntityTask_TypeDefinitionIndex = 6907;

	class CreateLocalEntityTask : public ::miHoYo::HYG::GameplayTasks::GameplayTask
	{
	public:
		static ::System::Boolean* StaticGet___repRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(CreateLocalEntityTask_TypeDefinitionIndex)->GetStaticField(0x7CD9, 1);
		}
		::System::String* assetPath; // 0x30
		::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::Entity>* _onEntityCreated; // 0x38
		::AF2008D5CF2D06C9* _onEntityCreateFail; // 0x40
		::miHoYo::HYG::Entities::EntityManager* _entityManager; // 0x48
		::miHoYo::HYG::Entities::Entity _createdEntity; // 0x50
		::System::UInt32 configId; // 0x60
		::UnityEngine::Vector3 rotation; // 0x64
		::UnityEngine::Vector3 position; // 0x70
		::System::Single scale; // 0x7C
		::miHoYo::HYG::GameplayAbilities::CreateLocalEntityTask_CreateType createType; // 0x80

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK__CTOR_OFFSET))(this);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		static ::System::Boolean __InitRepSerializer()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK___INITREPSERIALIZER_OFFSET))();
		}

		::System::Void __iFixBaseProxy_Serialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK___IFIXBASEPROXY_SERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity> get_OnEntityCreatedEvent()
		{
			return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK_GET_ONENTITYCREATEDEVENT_OFFSET))(this);
		}

		::System::Void OnCreateFailed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK_ONCREATEFAILED_OFFSET))(this);
		}

		::System::Void OnActivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK_ONACTIVATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Deserialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK___IFIXBASEPROXY_DESERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_MergeDelta(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK___IFIXBASEPROXY_MERGEDELTA_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::Entities::Entity CreateEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK_CREATEENTITY_OFFSET))(this);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::BCD90F8D9F27B09A get_OnEntityCreateFailEvent()
		{
			return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK_GET_ONENTITYCREATEFAILEVENT_OFFSET))(this);
		}

		::System::Void OnDeactivate(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK_ONDEACTIVATE_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Boolean __iFixBaseProxy_GenDelta(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_CREATELOCALENTITYTASK___IFIXBASEPROXY_GENDELTA_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}
	};
}
