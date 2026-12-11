#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Attribute; }
namespace System::Collections { class ICollection; }

#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ATTRIBUTEFILTERCACHEITEM_ISVALID_OFFSET UNITYSDK_OFFSET(0x14AC24C0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ATTRIBUTEFILTERCACHEITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x14AC2590)

namespace System::ComponentModel
{
	inline static constexpr unsigned int TypeDescriptor_AttributeFilterCacheItem_TypeDefinitionIndex = 50463;

	class TypeDescriptor_AttributeFilterCacheItem : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Attribute*>* _filter; // 0x10
		::System::Collections::ICollection* FilteredMembers; // 0x18

		::System::Void _ctor(::Il2CppArray<::System::Attribute*>* A9381041F1373AA2, ::System::Collections::ICollection* BEC730D31A6778C3)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Attribute*>*, ::System::Collections::ICollection*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ATTRIBUTEFILTERCACHEITEM__CTOR_OFFSET))(this, A9381041F1373AA2, BEC730D31A6778C3);
		}

		::System::Boolean IsValid(::Il2CppArray<::System::Attribute*>* A9381041F1373AA2)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ATTRIBUTEFILTERCACHEITEM_ISVALID_OFFSET))(this, A9381041F1373AA2);
		}
	};
}
