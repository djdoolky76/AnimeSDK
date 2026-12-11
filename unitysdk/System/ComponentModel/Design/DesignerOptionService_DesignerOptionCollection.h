#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Array; }
namespace System { class String; }
namespace System::Collections { class ArrayList; }
namespace System::Collections { class IEnumerator; }
namespace System::ComponentModel { class PropertyDescriptorCollection; }
namespace System::ComponentModel::Design { class DesignerOptionService; }

#define SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCOLLECTION_COPYTO_OFFSET UNITYSDK_OFFSET(0x14A16980)
#define SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCOLLECTION_ENSUREPOPULATED_OFFSET UNITYSDK_OFFSET(0x14A160A0)
#define SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCOLLECTION_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14A16A20)
#define SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCOLLECTION_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x14A16010)
#define SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCOLLECTION_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14A16110)
#define SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCOLLECTION_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x14A16120)
#define SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_ISSYNCHRONIZED_OFFSET UNITYSDK_OFFSET(0x14A16AB0)
#define SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_SYNCROOT_OFFSET UNITYSDK_OFFSET(0x14A16AC0)

namespace System::ComponentModel::Design
{
	inline static constexpr unsigned int DesignerOptionService_DesignerOptionCollection_TypeDefinitionIndex = 49919;

	class DesignerOptionService_DesignerOptionCollection : public ::System::Object
	{
	public:
		::System::ComponentModel::Design::DesignerOptionService* _service; // 0x10
		::System::Object* _value; // 0x18
		::System::ComponentModel::PropertyDescriptorCollection* _properties; // 0x20
		::System::String* _name; // 0x28
		::System::Collections::ArrayList* _children; // 0x30

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCOLLECTION_GET_COUNT_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCOLLECTION_GET_NAME_OFFSET))(this);
		}

		::System::ComponentModel::PropertyDescriptorCollection* get_Properties()
		{
			return ((::System::ComponentModel::PropertyDescriptorCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCOLLECTION_GET_PROPERTIES_OFFSET))(this);
		}

		::System::Void CopyTo(::System::Array* E59ACB20668AB767, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Array*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCOLLECTION_COPYTO_OFFSET))(this, E59ACB20668AB767, A49D34EC4D431153);
		}

		::System::Void EnsurePopulated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCOLLECTION_ENSUREPOPULATED_OFFSET))(this);
		}

		::System::Collections::IEnumerator* GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCOLLECTION_GETENUMERATOR_OFFSET))(this);
		}

		::System::Boolean System_Collections_ICollection_get_IsSynchronized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_ISSYNCHRONIZED_OFFSET))(this);
		}

		::System::Object* System_Collections_ICollection_get_SyncRoot()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_DESIGNEROPTIONSERVICE_DESIGNEROPTIONCOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_SYNCROOT_OFFSET))(this);
		}
	};
}
