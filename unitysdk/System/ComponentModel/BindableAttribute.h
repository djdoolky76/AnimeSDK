#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/BindableSupport.h"
#include "unitysdk/System/ComponentModel/BindingDirection.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }

#define SYSTEM_COMPONENTMODEL_BINDABLEATTRIBUTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14A1EB80)
#define SYSTEM_COMPONENTMODEL_BINDABLEATTRIBUTE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14A1EA70)
#define SYSTEM_COMPONENTMODEL_BINDABLEATTRIBUTE_GET_BINDABLE_OFFSET UNITYSDK_OFFSET(0x14A1EC30)
#define SYSTEM_COMPONENTMODEL_BINDABLEATTRIBUTE_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0x14A1EC00)
#define SYSTEM_COMPONENTMODEL_BINDABLEATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14A1EAA0)
#define SYSTEM_COMPONENTMODEL_BINDABLEATTRIBUTE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A1EB10)
#define SYSTEM_COMPONENTMODEL_BINDABLEATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A1EA90)
#define SYSTEM_COMPONENTMODEL_BINDABLEATTRIBUTE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14A1EBE0)
#define SYSTEM_COMPONENTMODEL_BINDABLEATTRIBUTE__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14A1EC10)
#define SYSTEM_COMPONENTMODEL_BINDABLEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A1EA80)

namespace System::ComponentModel
{
	inline static constexpr unsigned int BindableAttribute_TypeDefinitionIndex = 49958;

	class BindableAttribute : public ::System::Attribute
	{
	public:
		static ::System::ComponentModel::BindableAttribute** StaticGet_Default()
		{
			return (::System::ComponentModel::BindableAttribute**)Il2CppClass::FromTypeDefinitionIndex(BindableAttribute_TypeDefinitionIndex)->GetStaticField(0x26F20, 2);
		}
		static ::System::ComponentModel::BindableAttribute** StaticGet_No()
		{
			return (::System::ComponentModel::BindableAttribute**)Il2CppClass::FromTypeDefinitionIndex(BindableAttribute_TypeDefinitionIndex)->GetStaticField(0x26F28, 2);
		}
		static ::System::ComponentModel::BindableAttribute** StaticGet_Yes()
		{
			return (::System::ComponentModel::BindableAttribute**)Il2CppClass::FromTypeDefinitionIndex(BindableAttribute_TypeDefinitionIndex)->GetStaticField(0x26F30, 2);
		}
		::System::ComponentModel::BindingDirection _Direction_k__BackingField; // 0x10
		::System::Boolean _isDefault; // 0x14
		::System::Boolean _Bindable_k__BackingField; // 0x15

		::System::Void _ctor(::System::Boolean A191152151B05034)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BINDABLEATTRIBUTE__CTOR_OFFSET))(this, A191152151B05034);
		}

		::System::Void _ctor_1(::System::Boolean A191152151B05034, ::System::ComponentModel::BindingDirection EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::ComponentModel::BindingDirection))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BINDABLEATTRIBUTE__CTOR_1_OFFSET))(this, A191152151B05034, EB43923D60F530A4);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BINDABLEATTRIBUTE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_2(::System::ComponentModel::BindableSupport A7D557BFE69CBB13, ::System::ComponentModel::BindingDirection EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::BindableSupport, ::System::ComponentModel::BindingDirection))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BINDABLEATTRIBUTE__CTOR_2_OFFSET))(this, A7D557BFE69CBB13, EB43923D60F530A4);
		}

		::System::Void _ctor_3(::System::ComponentModel::BindableSupport A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::BindableSupport))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BINDABLEATTRIBUTE__CTOR_3_OFFSET))(this, A7D557BFE69CBB13);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BINDABLEATTRIBUTE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsDefaultAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BINDABLEATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BINDABLEATTRIBUTE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::ComponentModel::BindingDirection get_Direction()
		{
			return ((::System::ComponentModel::BindingDirection(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BINDABLEATTRIBUTE_GET_DIRECTION_OFFSET))(this);
		}

		::System::Boolean get_Bindable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BINDABLEATTRIBUTE_GET_BINDABLE_OFFSET))(this);
		}
	};
}
