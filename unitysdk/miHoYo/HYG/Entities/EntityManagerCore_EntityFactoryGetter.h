#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace miHoYo::HYG::Entities { class Entity_EntityFactory; }

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ENTITYFACTORYGETTER_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA05D6C0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ENTITYFACTORYGETTER_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA05D6F0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ENTITYFACTORYGETTER_INVOKE_OFFSET UNITYSDK_OFFSET(0xA05D6B0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ENTITYFACTORYGETTER__CTOR_OFFSET UNITYSDK_OFFSET(0xA05D640)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManagerCore_EntityFactoryGetter_TypeDefinitionIndex = 2426;

	class EntityManagerCore_EntityFactoryGetter : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ENTITYFACTORYGETTER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::miHoYo::HYG::Entities::Entity_EntityFactory* Invoke()
		{
			return ((::miHoYo::HYG::Entities::Entity_EntityFactory*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ENTITYFACTORYGETTER_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ENTITYFACTORYGETTER_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::miHoYo::HYG::Entities::Entity_EntityFactory* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::miHoYo::HYG::Entities::Entity_EntityFactory*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_ENTITYFACTORYGETTER_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
