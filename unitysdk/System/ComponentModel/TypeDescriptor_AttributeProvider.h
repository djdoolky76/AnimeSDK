#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/TypeDescriptionProvider.h"

namespace System { class Attribute; }
namespace System { class Object; }
namespace System { class Type; }
namespace System::ComponentModel { class ICustomTypeDescriptor; }

#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ATTRIBUTEPROVIDER_GETTYPEDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14AC2B80)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ATTRIBUTEPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x14AC24B0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int TypeDescriptor_AttributeProvider_TypeDefinitionIndex = 50460;

	class TypeDescriptor_AttributeProvider : public ::System::ComponentModel::TypeDescriptionProvider
	{
	public:
		::Il2CppArray<::System::Attribute*>* _attrs; // 0x20

		::System::Void _ctor(::System::ComponentModel::TypeDescriptionProvider* E03DD5F8A68A07C9, ::Il2CppArray<::System::Attribute*>* F7457C9D34C65954)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::TypeDescriptionProvider*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ATTRIBUTEPROVIDER__CTOR_OFFSET))(this, E03DD5F8A68A07C9, F7457C9D34C65954);
		}

		::System::ComponentModel::ICustomTypeDescriptor* GetTypeDescriptor(::System::Type* EB78034AE57B0C88, ::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::ComponentModel::ICustomTypeDescriptor*(*)(::PVOID, ::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ATTRIBUTEPROVIDER_GETTYPEDESCRIPTOR_OFFSET))(this, EB78034AE57B0C88, F8485DE5DDA91C0A);
		}
	};
}
