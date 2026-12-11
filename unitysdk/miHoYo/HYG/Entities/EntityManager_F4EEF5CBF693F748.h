#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ReleaseEntityLockRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_F4EEF5CBF693F748_EEDEF839E1AB1687_OFFSET UNITYSDK_OFFSET(0xAAD5CE0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_F4EEF5CBF693F748__CTOR_OFFSET UNITYSDK_OFFSET(0xAAC2980)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManager_F4EEF5CBF693F748_TypeDefinitionIndex = 4050;

	class EntityManager_F4EEF5CBF693F748 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* EC990D453FD826D5; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_F4EEF5CBF693F748__CTOR_OFFSET))(this);
		}

		::System::Void EEDEF839E1AB1687(::Proto::ReleaseEntityLockRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReleaseEntityLockRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_F4EEF5CBF693F748_EEDEF839E1AB1687_OFFSET))(this, B211F7802949BF11);
		}
	};
}
