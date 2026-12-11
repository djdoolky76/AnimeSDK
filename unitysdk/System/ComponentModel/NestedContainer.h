#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/Container.h"

namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::ComponentModel { class IComponent; }
namespace System::ComponentModel { class ISite; }

#define SYSTEM_COMPONENTMODEL_NESTEDCONTAINER_CREATESITE_OFFSET UNITYSDK_OFFSET(0x14AE6250)
#define SYSTEM_COMPONENTMODEL_NESTEDCONTAINER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14AE6410)
#define SYSTEM_COMPONENTMODEL_NESTEDCONTAINER_GETSERVICE_OFFSET UNITYSDK_OFFSET(0x14AE6510)
#define SYSTEM_COMPONENTMODEL_NESTEDCONTAINER_GET_OWNERNAME_OFFSET UNITYSDK_OFFSET(0x14AE6010)
#define SYSTEM_COMPONENTMODEL_NESTEDCONTAINER_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x14AE6550)
#define SYSTEM_COMPONENTMODEL_NESTEDCONTAINER_ONOWNERDISPOSED_OFFSET UNITYSDK_OFFSET(0x14AE5FE0)
#define SYSTEM_COMPONENTMODEL_NESTEDCONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0x14AE62F0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int NestedContainer_TypeDefinitionIndex = 50547;

	class NestedContainer : public ::System::ComponentModel::Container
	{
	public:
		::System::ComponentModel::IComponent* _Owner_k__BackingField; // 0x38

		::System::Void _ctor(::System::ComponentModel::IComponent* B57A48BA7F25F541)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::IComponent*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_NESTEDCONTAINER__CTOR_OFFSET))(this, B57A48BA7F25F541);
		}

		::System::Void OnOwnerDisposed(::System::Object* E2BC5F5CB3DD818F, ::System::EventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::EventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_NESTEDCONTAINER_ONOWNERDISPOSED_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}

		::System::String* get_OwnerName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_NESTEDCONTAINER_GET_OWNERNAME_OFFSET))(this);
		}

		::System::ComponentModel::ISite* CreateSite(::System::ComponentModel::IComponent* E840D415314A6831, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::ComponentModel::ISite*(*)(::PVOID, ::System::ComponentModel::IComponent*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_NESTEDCONTAINER_CREATESITE_OFFSET))(this, E840D415314A6831, E72BDBB74FF9E4A2);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_NESTEDCONTAINER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Object* GetService(::System::Type* A174301A42554A98)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_NESTEDCONTAINER_GETSERVICE_OFFSET))(this, A174301A42554A98);
		}

		::System::ComponentModel::IComponent* get_Owner()
		{
			return ((::System::ComponentModel::IComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_NESTEDCONTAINER_GET_OWNER_OFFSET))(this);
		}
	};
}
