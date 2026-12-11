#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }

#define SYSTEM_COMPONENTMODEL_READONLYATTRIBUTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14A1ECC0)
#define SYSTEM_COMPONENTMODEL_READONLYATTRIBUTE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14A1ED90)
#define SYSTEM_COMPONENTMODEL_READONLYATTRIBUTE_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x14A1EC40)
#define SYSTEM_COMPONENTMODEL_READONLYATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14A1ED30)
#define SYSTEM_COMPONENTMODEL_READONLYATTRIBUTE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A1EC50)
#define SYSTEM_COMPONENTMODEL_READONLYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A1ECB0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int ReadOnlyAttribute_TypeDefinitionIndex = 49959;

	class ReadOnlyAttribute : public ::System::Attribute
	{
	public:
		static ::System::ComponentModel::ReadOnlyAttribute** StaticGet_No()
		{
			return (::System::ComponentModel::ReadOnlyAttribute**)Il2CppClass::FromTypeDefinitionIndex(ReadOnlyAttribute_TypeDefinitionIndex)->GetStaticField(0x27008, 2);
		}
		static ::System::ComponentModel::ReadOnlyAttribute** StaticGet_Default()
		{
			return (::System::ComponentModel::ReadOnlyAttribute**)Il2CppClass::FromTypeDefinitionIndex(ReadOnlyAttribute_TypeDefinitionIndex)->GetStaticField(0x27010, 2);
		}
		static ::System::ComponentModel::ReadOnlyAttribute** StaticGet_Yes()
		{
			return (::System::ComponentModel::ReadOnlyAttribute**)Il2CppClass::FromTypeDefinitionIndex(ReadOnlyAttribute_TypeDefinitionIndex)->GetStaticField(0x27018, 2);
		}
		::System::Boolean _IsReadOnly_k__BackingField; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_READONLYATTRIBUTE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Boolean A8AB3F518A7986A5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_READONLYATTRIBUTE__CTOR_OFFSET))(this, A8AB3F518A7986A5);
		}

		::System::Boolean get_IsReadOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_READONLYATTRIBUTE_GET_ISREADONLY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_READONLYATTRIBUTE_EQUALS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsDefaultAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_READONLYATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_READONLYATTRIBUTE_GETHASHCODE_OFFSET))(this);
		}
	};
}
