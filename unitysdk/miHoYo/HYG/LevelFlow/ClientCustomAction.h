#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B3F085F569981C0F;
namespace miHoYo::HYG::Entities { class EntityManager; }

#define MIHOYO_HYG_LEVELFLOW_CLIENTCUSTOMACTION_GET_ENTITYMANAGER_OFFSET UNITYSDK_OFFSET(0x9EBD130)
#define MIHOYO_HYG_LEVELFLOW_CLIENTCUSTOMACTION_INIT_OFFSET UNITYSDK_OFFSET(0x9EBD1C0)
#define MIHOYO_HYG_LEVELFLOW_CLIENTCUSTOMACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x9EBD270)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int ClientCustomAction_TypeDefinitionIndex = 23292;

	class ClientCustomAction : public ::System::Object
	{
	public:
		::B3F085F569981C0F* Node; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CLIENTCUSTOMACTION__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::EntityManager* get_EntityManager()
		{
			return ((::miHoYo::HYG::Entities::EntityManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CLIENTCUSTOMACTION_GET_ENTITYMANAGER_OFFSET))(this);
		}

		::System::Void Init(::B3F085F569981C0F* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::B3F085F569981C0F*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CLIENTCUSTOMACTION_INIT_OFFSET))(this, B689296A1EA608B3);
		}
	};
}
