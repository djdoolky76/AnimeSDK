#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/PropertyDescriptor.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }

#define NEWTONSOFT_JSON_LINQ_JPROPERTYDESCRIPTOR_CANRESETVALUE_OFFSET UNITYSDK_OFFSET(0x144912A0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTYDESCRIPTOR_GETVALUE_OFFSET UNITYSDK_OFFSET(0x14491170)
#define NEWTONSOFT_JSON_LINQ_JPROPERTYDESCRIPTOR_GET_COMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0x144912F0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTYDESCRIPTOR_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x144912D0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTYDESCRIPTOR_GET_NAMEHASHCODE_OFFSET UNITYSDK_OFFSET(0x144912B0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTYDESCRIPTOR_GET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x144912E0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTYDESCRIPTOR_RESETVALUE_OFFSET UNITYSDK_OFFSET(0x144912C0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTYDESCRIPTOR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x14491320)
#define NEWTONSOFT_JSON_LINQ_JPROPERTYDESCRIPTOR_SHOULDSERIALIZEVALUE_OFFSET UNITYSDK_OFFSET(0x14491300)
#define NEWTONSOFT_JSON_LINQ_JPROPERTYDESCRIPTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14491310)

namespace Newtonsoft::Json::Linq
{
	inline static constexpr unsigned int JPropertyDescriptor_TypeDefinitionIndex = 55577;

	class JPropertyDescriptor : public ::System::ComponentModel::PropertyDescriptor
	{
	public:
		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JPROPERTYDESCRIPTOR__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Object* GetValue(::System::Object* E840D415314A6831)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JPROPERTYDESCRIPTOR_GETVALUE_OFFSET))(this, E840D415314A6831);
		}

		::System::Boolean CanResetValue(::System::Object* E840D415314A6831)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JPROPERTYDESCRIPTOR_CANRESETVALUE_OFFSET))(this, E840D415314A6831);
		}

		::System::Int32 get_NameHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JPROPERTYDESCRIPTOR_GET_NAMEHASHCODE_OFFSET))(this);
		}

		::System::Void ResetValue(::System::Object* E840D415314A6831)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JPROPERTYDESCRIPTOR_RESETVALUE_OFFSET))(this, E840D415314A6831);
		}

		::System::Boolean get_IsReadOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JPROPERTYDESCRIPTOR_GET_ISREADONLY_OFFSET))(this);
		}

		::System::Type* get_PropertyType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JPROPERTYDESCRIPTOR_GET_PROPERTYTYPE_OFFSET))(this);
		}

		::System::Type* get_ComponentType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JPROPERTYDESCRIPTOR_GET_COMPONENTTYPE_OFFSET))(this);
		}

		::System::Boolean ShouldSerializeValue(::System::Object* E840D415314A6831)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JPROPERTYDESCRIPTOR_SHOULDSERIALIZEVALUE_OFFSET))(this, E840D415314A6831);
		}

		::System::Void SetValue(::System::Object* E840D415314A6831, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JPROPERTYDESCRIPTOR_SETVALUE_OFFSET))(this, E840D415314A6831, E195662459BB85EA);
		}
	};
}
