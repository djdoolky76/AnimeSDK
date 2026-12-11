#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::ComponentModel { class ComponentCollection; }
namespace System::ComponentModel { class ContainerFilterService; }
namespace System::ComponentModel { class IComponent; }
namespace System::ComponentModel { class ISite; }

#define SYSTEM_COMPONENTMODEL_CONTAINER_ADD_1_OFFSET UNITYSDK_OFFSET(0x14A20520)
#define SYSTEM_COMPONENTMODEL_CONTAINER_ADD_OFFSET UNITYSDK_OFFSET(0x14A200C0)
#define SYSTEM_COMPONENTMODEL_CONTAINER_CREATESITE_OFFSET UNITYSDK_OFFSET(0x14A212E0)
#define SYSTEM_COMPONENTMODEL_CONTAINER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x14A21340)
#define SYSTEM_COMPONENTMODEL_CONTAINER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14A20FE0)
#define SYSTEM_COMPONENTMODEL_CONTAINER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x14A21370)
#define SYSTEM_COMPONENTMODEL_CONTAINER_GETSERVICE_OFFSET UNITYSDK_OFFSET(0x14A20FA0)
#define SYSTEM_COMPONENTMODEL_CONTAINER_GET_COMPONENTS_OFFSET UNITYSDK_OFFSET(0x14A20560)
#define SYSTEM_COMPONENTMODEL_CONTAINER_REMOVEWITHOUTUNSITING_OFFSET UNITYSDK_OFFSET(0x14A20FD0)
#define SYSTEM_COMPONENTMODEL_CONTAINER_REMOVE_1_OFFSET UNITYSDK_OFFSET(0x14A20910)
#define SYSTEM_COMPONENTMODEL_CONTAINER_REMOVE_OFFSET UNITYSDK_OFFSET(0x14A20900)
#define SYSTEM_COMPONENTMODEL_CONTAINER_VALIDATENAME_OFFSET UNITYSDK_OFFSET(0x14A20C10)
#define SYSTEM_COMPONENTMODEL_CONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0x14A20540)

namespace System::ComponentModel
{
	inline static constexpr unsigned int Container_TypeDefinitionIndex = 49973;

	class Container : public ::System::Object
	{
	public:
		::System::Object* syncObj; // 0x10
		::System::ComponentModel::ContainerFilterService* filter; // 0x18
		::Il2CppArray<::System::ComponentModel::ISite*>* sites; // 0x20
		::System::ComponentModel::ComponentCollection* components; // 0x28
		::System::Int32 siteCount; // 0x30
		::System::Boolean checkedFilter; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CONTAINER__CTOR_OFFSET))(this);
		}

		::System::Void Add(::System::ComponentModel::IComponent* E840D415314A6831, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::IComponent*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CONTAINER_ADD_OFFSET))(this, E840D415314A6831, E72BDBB74FF9E4A2);
		}

		::System::Void Add_1(::System::ComponentModel::IComponent* E840D415314A6831)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::IComponent*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CONTAINER_ADD_1_OFFSET))(this, E840D415314A6831);
		}

		::System::ComponentModel::ComponentCollection* get_Components()
		{
			return ((::System::ComponentModel::ComponentCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CONTAINER_GET_COMPONENTS_OFFSET))(this);
		}

		::System::Void Remove(::System::ComponentModel::IComponent* E840D415314A6831)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::IComponent*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CONTAINER_REMOVE_OFFSET))(this, E840D415314A6831);
		}

		::System::Void ValidateName(::System::ComponentModel::IComponent* E840D415314A6831, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::IComponent*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CONTAINER_VALIDATENAME_OFFSET))(this, E840D415314A6831, E72BDBB74FF9E4A2);
		}

		::System::Object* GetService(::System::Type* A174301A42554A98)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CONTAINER_GETSERVICE_OFFSET))(this, A174301A42554A98);
		}

		::System::Void RemoveWithoutUnsiting(::System::ComponentModel::IComponent* E840D415314A6831)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::IComponent*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CONTAINER_REMOVEWITHOUTUNSITING_OFFSET))(this, E840D415314A6831);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CONTAINER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Remove_1(::System::ComponentModel::IComponent* E840D415314A6831, ::System::Boolean B51FF1C051B8B26F)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::IComponent*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CONTAINER_REMOVE_1_OFFSET))(this, E840D415314A6831, B51FF1C051B8B26F);
		}

		::System::ComponentModel::ISite* CreateSite(::System::ComponentModel::IComponent* E840D415314A6831, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::ComponentModel::ISite*(*)(::PVOID, ::System::ComponentModel::IComponent*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CONTAINER_CREATESITE_OFFSET))(this, E840D415314A6831, E72BDBB74FF9E4A2);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CONTAINER_DISPOSE_1_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_CONTAINER_FINALIZE_OFFSET))(this);
		}
	};
}
