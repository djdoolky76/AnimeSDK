#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/PropertyDescriptor.h"

namespace System { class Attribute; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::ComponentModel { class IExtenderProvider; }
namespace System::ComponentModel { class ReflectPropertyDescriptor; }

#define SYSTEM_COMPONENTMODEL_EXTENDEDPROPERTYDESCRIPTOR_CANRESETVALUE_OFFSET UNITYSDK_OFFSET(0x14A177E0)
#define SYSTEM_COMPONENTMODEL_EXTENDEDPROPERTYDESCRIPTOR_GETVALUE_OFFSET UNITYSDK_OFFSET(0x14A177B0)
#define SYSTEM_COMPONENTMODEL_EXTENDEDPROPERTYDESCRIPTOR_GET_COMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0x14A17B60)
#define SYSTEM_COMPONENTMODEL_EXTENDEDPROPERTYDESCRIPTOR_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x14A17900)
#define SYSTEM_COMPONENTMODEL_EXTENDEDPROPERTYDESCRIPTOR_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x14A17840)
#define SYSTEM_COMPONENTMODEL_EXTENDEDPROPERTYDESCRIPTOR_GET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x14A174B0)
#define SYSTEM_COMPONENTMODEL_EXTENDEDPROPERTYDESCRIPTOR_RESETVALUE_OFFSET UNITYSDK_OFFSET(0x14A174E0)
#define SYSTEM_COMPONENTMODEL_EXTENDEDPROPERTYDESCRIPTOR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x14A17770)
#define SYSTEM_COMPONENTMODEL_EXTENDEDPROPERTYDESCRIPTOR_SHOULDSERIALIZEVALUE_OFFSET UNITYSDK_OFFSET(0x14A17810)
#define SYSTEM_COMPONENTMODEL_EXTENDEDPROPERTYDESCRIPTOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A17A70)
#define SYSTEM_COMPONENTMODEL_EXTENDEDPROPERTYDESCRIPTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14A17510)

namespace System::ComponentModel
{
	inline static constexpr unsigned int ExtendedPropertyDescriptor_TypeDefinitionIndex = 49923;

	class ExtendedPropertyDescriptor : public ::System::ComponentModel::PropertyDescriptor
	{
	public:
		::System::ComponentModel::ReflectPropertyDescriptor* _extenderInfo; // 0x88
		::System::ComponentModel::IExtenderProvider* _provider; // 0x90

		::System::Void _ctor(::System::ComponentModel::ReflectPropertyDescriptor* E06925F1B7FCAB2F, ::System::Type* B2BF96E357660681, ::System::ComponentModel::IExtenderProvider* B6C1F58957DAAAF5, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::ReflectPropertyDescriptor*, ::System::Type*, ::System::ComponentModel::IExtenderProvider*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EXTENDEDPROPERTYDESCRIPTOR__CTOR_OFFSET))(this, E06925F1B7FCAB2F, B2BF96E357660681, B6C1F58957DAAAF5, E03CC094BC740EE9);
		}

		::System::Void _ctor_1(::System::ComponentModel::PropertyDescriptor* A7BED7D83A6BC19B, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::PropertyDescriptor*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EXTENDEDPROPERTYDESCRIPTOR__CTOR_1_OFFSET))(this, A7BED7D83A6BC19B, E03CC094BC740EE9);
		}

		::System::Type* get_PropertyType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EXTENDEDPROPERTYDESCRIPTOR_GET_PROPERTYTYPE_OFFSET))(this);
		}

		::System::Void ResetValue(::System::Object* EE270B4726773580)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EXTENDEDPROPERTYDESCRIPTOR_RESETVALUE_OFFSET))(this, EE270B4726773580);
		}

		::System::Void SetValue(::System::Object* E840D415314A6831, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EXTENDEDPROPERTYDESCRIPTOR_SETVALUE_OFFSET))(this, E840D415314A6831, E195662459BB85EA);
		}

		::System::Object* GetValue(::System::Object* EE270B4726773580)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EXTENDEDPROPERTYDESCRIPTOR_GETVALUE_OFFSET))(this, EE270B4726773580);
		}

		::System::Boolean CanResetValue(::System::Object* EE270B4726773580)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EXTENDEDPROPERTYDESCRIPTOR_CANRESETVALUE_OFFSET))(this, EE270B4726773580);
		}

		::System::Boolean ShouldSerializeValue(::System::Object* EE270B4726773580)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EXTENDEDPROPERTYDESCRIPTOR_SHOULDSERIALIZEVALUE_OFFSET))(this, EE270B4726773580);
		}

		::System::Boolean get_IsReadOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EXTENDEDPROPERTYDESCRIPTOR_GET_ISREADONLY_OFFSET))(this);
		}

		::System::String* get_DisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EXTENDEDPROPERTYDESCRIPTOR_GET_DISPLAYNAME_OFFSET))(this);
		}

		::System::Type* get_ComponentType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EXTENDEDPROPERTYDESCRIPTOR_GET_COMPONENTTYPE_OFFSET))(this);
		}
	};
}
