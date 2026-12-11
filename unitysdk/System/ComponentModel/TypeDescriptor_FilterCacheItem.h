#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class ICollection; }
namespace System::ComponentModel::Design { class ITypeDescriptorFilterService; }

#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_FILTERCACHEITEM_ISVALID_OFFSET UNITYSDK_OFFSET(0x14ABBEF0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_FILTERCACHEITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x14ABC170)

namespace System::ComponentModel
{
	inline static constexpr unsigned int TypeDescriptor_FilterCacheItem_TypeDefinitionIndex = 50464;

	class TypeDescriptor_FilterCacheItem : public ::System::Object
	{
	public:
		::System::Collections::ICollection* FilteredMembers; // 0x10
		::System::ComponentModel::Design::ITypeDescriptorFilterService* _filterService; // 0x18

		::System::Void _ctor(::System::ComponentModel::Design::ITypeDescriptorFilterService* FC1DB5A384F4BB39, ::System::Collections::ICollection* BEC730D31A6778C3)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::Design::ITypeDescriptorFilterService*, ::System::Collections::ICollection*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_FILTERCACHEITEM__CTOR_OFFSET))(this, FC1DB5A384F4BB39, BEC730D31A6778C3);
		}

		::System::Boolean IsValid(::System::ComponentModel::Design::ITypeDescriptorFilterService* FC1DB5A384F4BB39)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ComponentModel::Design::ITypeDescriptorFilterService*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_FILTERCACHEITEM_ISVALID_OFFSET))(this, FC1DB5A384F4BB39);
		}
	};
}
