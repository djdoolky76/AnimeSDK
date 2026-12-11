#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Resources/ResourceManager.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class Hashtable; }
namespace System::Collections::Generic { template <typename T1, typename T2> class SortedList_2; }
namespace System::Globalization { class CultureInfo; }
namespace System::Resources { class ResourceSet; }

#define SYSTEM_COMPONENTMODEL_COMPONENTRESOURCEMANAGER_APPLYRESOURCES_1_OFFSET UNITYSDK_OFFSET(0x14650230)
#define SYSTEM_COMPONENTMODEL_COMPONENTRESOURCEMANAGER_APPLYRESOURCES_OFFSET UNITYSDK_OFFSET(0x1464F0F0)
#define SYSTEM_COMPONENTMODEL_COMPONENTRESOURCEMANAGER_FILLRESOURCES_OFFSET UNITYSDK_OFFSET(0x1464FC70)
#define SYSTEM_COMPONENTMODEL_COMPONENTRESOURCEMANAGER_GET_NEUTRALRESOURCESCULTURE_OFFSET UNITYSDK_OFFSET(0x14650260)
#define SYSTEM_COMPONENTMODEL_COMPONENTRESOURCEMANAGER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1464F090)
#define SYSTEM_COMPONENTMODEL_COMPONENTRESOURCEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x1464EFD0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int ComponentResourceManager_TypeDefinitionIndex = 49727;

	class ComponentResourceManager : public ::System::Resources::ResourceManager
	{
	public:
		::System::Globalization::CultureInfo* _neutralResourcesCulture; // 0x80
		::System::Collections::Hashtable* _resourceSets; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_COMPONENTRESOURCEMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Type* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_COMPONENTRESOURCEMANAGER__CTOR_1_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void ApplyResources(::System::Object* E195662459BB85EA, ::System::String* FE148A3318671805, ::System::Globalization::CultureInfo* B098E1F4900EE37A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::String*, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_COMPONENTRESOURCEMANAGER_APPLYRESOURCES_OFFSET))(this, E195662459BB85EA, FE148A3318671805, B098E1F4900EE37A);
		}

		::System::Void ApplyResources_1(::System::Object* E195662459BB85EA, ::System::String* FE148A3318671805)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_COMPONENTRESOURCEMANAGER_APPLYRESOURCES_1_OFFSET))(this, E195662459BB85EA, FE148A3318671805);
		}

		::System::Globalization::CultureInfo* get_NeutralResourcesCulture()
		{
			return ((::System::Globalization::CultureInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_COMPONENTRESOURCEMANAGER_GET_NEUTRALRESOURCESCULTURE_OFFSET))(this);
		}

		::System::Collections::Generic::SortedList_2<::System::String*, ::System::Object*>* FillResources(::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::Resources::ResourceSet*& E8E2399ED2B30DDC)
		{
			return ((::System::Collections::Generic::SortedList_2<::System::String*, ::System::Object*>*(*)(::PVOID, ::System::Globalization::CultureInfo*, ::System::Resources::ResourceSet*&))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_COMPONENTRESOURCEMANAGER_FILLRESOURCES_OFFSET))(this, B098E1F4900EE37A, E8E2399ED2B30DDC);
		}
	};
}
