#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }

#define SYSTEM_COMPONENTMODEL_PROVIDEPROPERTYATTRIBUTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14628320)
#define SYSTEM_COMPONENTMODEL_PROVIDEPROPERTYATTRIBUTE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14628230)
#define SYSTEM_COMPONENTMODEL_PROVIDEPROPERTYATTRIBUTE_GET_PROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x146282D0)
#define SYSTEM_COMPONENTMODEL_PROVIDEPROPERTYATTRIBUTE_GET_RECEIVERTYPENAME_OFFSET UNITYSDK_OFFSET(0x14628220)
#define SYSTEM_COMPONENTMODEL_PROVIDEPROPERTYATTRIBUTE_GET_TYPEID_OFFSET UNITYSDK_OFFSET(0x146282E0)
#define SYSTEM_COMPONENTMODEL_PROVIDEPROPERTYATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x146284B0)
#define SYSTEM_COMPONENTMODEL_PROVIDEPROPERTYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14628290)

namespace System::ComponentModel
{
	inline static constexpr unsigned int ProvidePropertyAttribute_TypeDefinitionIndex = 49658;

	class ProvidePropertyAttribute : public ::System::Attribute
	{
	public:
		::System::String* _ReceiverTypeName_k__BackingField; // 0x10
		::System::String* _PropertyName_k__BackingField; // 0x18

		::System::Void _ctor(::System::String* B2CD6F0768FA5797, ::System::Type* B2BF96E357660681)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROVIDEPROPERTYATTRIBUTE__CTOR_OFFSET))(this, B2CD6F0768FA5797, B2BF96E357660681);
		}

		::System::Void _ctor_1(::System::String* B2CD6F0768FA5797, ::System::String* FCE86B22FDE6B2A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROVIDEPROPERTYATTRIBUTE__CTOR_1_OFFSET))(this, B2CD6F0768FA5797, FCE86B22FDE6B2A2);
		}

		::System::String* get_ReceiverTypeName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROVIDEPROPERTYATTRIBUTE_GET_RECEIVERTYPENAME_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROVIDEPROPERTYATTRIBUTE_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_PropertyName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROVIDEPROPERTYATTRIBUTE_GET_PROPERTYNAME_OFFSET))(this);
		}

		::System::Object* get_TypeId()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROVIDEPROPERTYATTRIBUTE_GET_TYPEID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PROVIDEPROPERTYATTRIBUTE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
