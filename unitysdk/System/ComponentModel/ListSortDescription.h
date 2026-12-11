#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/ListSortDirection.h"
#include "unitysdk/System/Object.h"

namespace System::ComponentModel { class PropertyDescriptor; }

#define SYSTEM_COMPONENTMODEL_LISTSORTDESCRIPTION_GET_PROPERTYDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14652AC0)
#define SYSTEM_COMPONENTMODEL_LISTSORTDESCRIPTION_GET_SORTDIRECTION_OFFSET UNITYSDK_OFFSET(0x14652AA0)
#define SYSTEM_COMPONENTMODEL_LISTSORTDESCRIPTION_SET_PROPERTYDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14652AB0)
#define SYSTEM_COMPONENTMODEL_LISTSORTDESCRIPTION_SET_SORTDIRECTION_OFFSET UNITYSDK_OFFSET(0x14652AD0)
#define SYSTEM_COMPONENTMODEL_LISTSORTDESCRIPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14652A90)

namespace System::ComponentModel
{
	inline static constexpr unsigned int ListSortDescription_TypeDefinitionIndex = 49734;

	class ListSortDescription : public ::System::Object
	{
	public:
		::System::ComponentModel::PropertyDescriptor* _PropertyDescriptor_k__BackingField; // 0x10
		::System::ComponentModel::ListSortDirection _SortDirection_k__BackingField; // 0x18

		::System::Void _ctor(::System::ComponentModel::PropertyDescriptor* E4A14B299BA7D990, ::System::ComponentModel::ListSortDirection EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::PropertyDescriptor*, ::System::ComponentModel::ListSortDirection))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LISTSORTDESCRIPTION__CTOR_OFFSET))(this, E4A14B299BA7D990, EB43923D60F530A4);
		}

		::System::ComponentModel::ListSortDirection get_SortDirection()
		{
			return ((::System::ComponentModel::ListSortDirection(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LISTSORTDESCRIPTION_GET_SORTDIRECTION_OFFSET))(this);
		}

		::System::Void set_PropertyDescriptor(::System::ComponentModel::PropertyDescriptor* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::PropertyDescriptor*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LISTSORTDESCRIPTION_SET_PROPERTYDESCRIPTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::ComponentModel::PropertyDescriptor* get_PropertyDescriptor()
		{
			return ((::System::ComponentModel::PropertyDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LISTSORTDESCRIPTION_GET_PROPERTYDESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_SortDirection(::System::ComponentModel::ListSortDirection E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::ListSortDirection))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LISTSORTDESCRIPTION_SET_SORTDIRECTION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
