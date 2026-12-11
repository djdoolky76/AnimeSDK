#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_COMPONENTMODEL_LOOKUPBINDINGPROPERTIESATTRIBUTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14A76270)
#define SYSTEM_COMPONENTMODEL_LOOKUPBINDINGPROPERTIESATTRIBUTE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14A76580)
#define SYSTEM_COMPONENTMODEL_LOOKUPBINDINGPROPERTIESATTRIBUTE_GET_DATASOURCE_OFFSET UNITYSDK_OFFSET(0x14A765F0)
#define SYSTEM_COMPONENTMODEL_LOOKUPBINDINGPROPERTIESATTRIBUTE_GET_DISPLAYMEMBER_OFFSET UNITYSDK_OFFSET(0x14A76530)
#define SYSTEM_COMPONENTMODEL_LOOKUPBINDINGPROPERTIESATTRIBUTE_GET_LOOKUPMEMBER_OFFSET UNITYSDK_OFFSET(0x14A76540)
#define SYSTEM_COMPONENTMODEL_LOOKUPBINDINGPROPERTIESATTRIBUTE_GET_VALUEMEMBER_OFFSET UNITYSDK_OFFSET(0x14A76570)
#define SYSTEM_COMPONENTMODEL_LOOKUPBINDINGPROPERTIESATTRIBUTE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A76590)
#define SYSTEM_COMPONENTMODEL_LOOKUPBINDINGPROPERTIESATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A765E0)
#define SYSTEM_COMPONENTMODEL_LOOKUPBINDINGPROPERTIESATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A76550)

namespace System::ComponentModel
{
	inline static constexpr unsigned int LookupBindingPropertiesAttribute_TypeDefinitionIndex = 50228;

	class LookupBindingPropertiesAttribute : public ::System::Attribute
	{
	public:
		static ::System::ComponentModel::LookupBindingPropertiesAttribute** StaticGet_Default()
		{
			return (::System::ComponentModel::LookupBindingPropertiesAttribute**)Il2CppClass::FromTypeDefinitionIndex(LookupBindingPropertiesAttribute_TypeDefinitionIndex)->GetStaticField(0x27450, 2);
		}
		::System::String* _LookupMember_k__BackingField; // 0x10
		::System::String* _DisplayMember_k__BackingField; // 0x18
		::System::String* _ValueMember_k__BackingField; // 0x20
		::System::String* _DataSource_k__BackingField; // 0x28

		::System::Void _ctor(::System::String* EACB144FB69A1BB1, ::System::String* FB893B19C7BCCDF8, ::System::String* F0ABC2F866FC605E, ::System::String* BC55B1F320841CA1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LOOKUPBINDINGPROPERTIESATTRIBUTE__CTOR_OFFSET))(this, EACB144FB69A1BB1, FB893B19C7BCCDF8, F0ABC2F866FC605E, BC55B1F320841CA1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LOOKUPBINDINGPROPERTIESATTRIBUTE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LOOKUPBINDINGPROPERTIESATTRIBUTE__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LOOKUPBINDINGPROPERTIESATTRIBUTE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_DisplayMember()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LOOKUPBINDINGPROPERTIESATTRIBUTE_GET_DISPLAYMEMBER_OFFSET))(this);
		}

		::System::String* get_LookupMember()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LOOKUPBINDINGPROPERTIESATTRIBUTE_GET_LOOKUPMEMBER_OFFSET))(this);
		}

		::System::String* get_ValueMember()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LOOKUPBINDINGPROPERTIESATTRIBUTE_GET_VALUEMEMBER_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LOOKUPBINDINGPROPERTIESATTRIBUTE_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_DataSource()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LOOKUPBINDINGPROPERTIESATTRIBUTE_GET_DATASOURCE_OFFSET))(this);
		}
	};
}
