#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/CustomTypeDescriptor.h"

namespace System { class Attribute; }
namespace System::ComponentModel { class AttributeCollection; }
namespace System::ComponentModel { class ICustomTypeDescriptor; }

#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ATTRIBUTEPROVIDER_ATTRIBUTETYPEDESCRIPTOR_GETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14AC2C70)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ATTRIBUTEPROVIDER_ATTRIBUTETYPEDESCRIPTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14AC2C60)

namespace System::ComponentModel
{
	inline static constexpr unsigned int TypeDescriptor_AttributeProvider_AttributeTypeDescriptor_TypeDefinitionIndex = 50459;

	class TypeDescriptor_AttributeProvider_AttributeTypeDescriptor : public ::System::ComponentModel::CustomTypeDescriptor
	{
	public:
		::Il2CppArray<::System::Attribute*>* _attributeArray; // 0x18

		::System::Void _ctor(::Il2CppArray<::System::Attribute*>* F7457C9D34C65954, ::System::ComponentModel::ICustomTypeDescriptor* EF161BAA3C9EB0E2)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Attribute*>*, ::System::ComponentModel::ICustomTypeDescriptor*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ATTRIBUTEPROVIDER_ATTRIBUTETYPEDESCRIPTOR__CTOR_OFFSET))(this, F7457C9D34C65954, EF161BAA3C9EB0E2);
		}

		::System::ComponentModel::AttributeCollection* GetAttributes()
		{
			return ((::System::ComponentModel::AttributeCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ATTRIBUTEPROVIDER_ATTRIBUTETYPEDESCRIPTOR_GETATTRIBUTES_OFFSET))(this);
		}
	};
}
