#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_ROOTDESIGNERSERIALIZERATTRIBUTE_GET_SERIALIZERBASETYPENAME_OFFSET UNITYSDK_OFFSET(0x14AA6150)
#define SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_ROOTDESIGNERSERIALIZERATTRIBUTE_GET_TYPEID_OFFSET UNITYSDK_OFFSET(0x14AA6050)
#define SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_ROOTDESIGNERSERIALIZERATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14AA6160)

namespace System::ComponentModel::Design::Serialization
{
	inline static constexpr unsigned int RootDesignerSerializerAttribute_TypeDefinitionIndex = 50391;

	class RootDesignerSerializerAttribute : public ::System::Attribute
	{
	public:
		::System::String* _typeId; // 0x10
		::System::String* _SerializerBaseTypeName_k__BackingField; // 0x18
		::System::String* _SerializerTypeName_k__BackingField; // 0x20
		::System::Boolean _Reloadable_k__BackingField; // 0x28

		::System::Void _ctor(::System::String* EC54D43CD5A46809, ::System::String* FF1CE702D96EA008, ::System::Boolean B0A7594AF026049E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_ROOTDESIGNERSERIALIZERATTRIBUTE__CTOR_OFFSET))(this, EC54D43CD5A46809, FF1CE702D96EA008, B0A7594AF026049E);
		}

		::System::Object* get_TypeId()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_ROOTDESIGNERSERIALIZERATTRIBUTE_GET_TYPEID_OFFSET))(this);
		}

		::System::String* get_SerializerBaseTypeName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_SERIALIZATION_ROOTDESIGNERSERIALIZERATTRIBUTE_GET_SERIALIZERBASETYPENAME_OFFSET))(this);
		}
	};
}
