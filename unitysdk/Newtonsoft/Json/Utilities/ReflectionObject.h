#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json::Serialization { template <typename T> class ObjectConstructor_1; }
namespace Newtonsoft::Json::Utilities { class ReflectionMember; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Reflection { class MethodBase; }

#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_CREATE_1_OFFSET UNITYSDK_OFFSET(0x143F7A40)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_CREATE_OFFSET UNITYSDK_OFFSET(0x143F7A30)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_GETTYPE_OFFSET UNITYSDK_OFFSET(0x143F8270)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_GETVALUE_OFFSET UNITYSDK_OFFSET(0x143F83C0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_GET_CREATOR_OFFSET UNITYSDK_OFFSET(0x143F83B0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_GET_MEMBERS_OFFSET UNITYSDK_OFFSET(0x143F7A20)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_SETVALUE_OFFSET UNITYSDK_OFFSET(0x143F84D0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x143F8330)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int ReflectionObject_TypeDefinitionIndex = 55370;

	class ReflectionObject : public ::System::Object
	{
	public:
		::System::Collections::Generic::IDictionary_2<::System::String*, ::Newtonsoft::Json::Utilities::ReflectionMember*>* _Members_k__BackingField; // 0x10
		::Newtonsoft::Json::Serialization::ObjectConstructor_1<::System::Object*>* _Creator_k__BackingField; // 0x18

		::System::Void _ctor(::Newtonsoft::Json::Serialization::ObjectConstructor_1<::System::Object*>* EBA8092581731117)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::Serialization::ObjectConstructor_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT__CTOR_OFFSET))(this, EBA8092581731117);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::Newtonsoft::Json::Utilities::ReflectionMember*>* get_Members()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::Newtonsoft::Json::Utilities::ReflectionMember*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_GET_MEMBERS_OFFSET))(this);
		}

		static ::Newtonsoft::Json::Utilities::ReflectionObject* Create(::System::Type* E3528DD04464D710, ::Il2CppArray<::System::String*>* A2522F1D1126902E)
		{
			return ((::Newtonsoft::Json::Utilities::ReflectionObject*(*)(::System::Type*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_CREATE_OFFSET))(E3528DD04464D710, A2522F1D1126902E);
		}

		::System::Type* GetType(::System::String* E5FB7B2459A7C620)
		{
			return ((::System::Type*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_GETTYPE_OFFSET))(this, E5FB7B2459A7C620);
		}

		::Newtonsoft::Json::Serialization::ObjectConstructor_1<::System::Object*>* get_Creator()
		{
			return ((::Newtonsoft::Json::Serialization::ObjectConstructor_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_GET_CREATOR_OFFSET))(this);
		}

		::System::Object* GetValue(::System::Object* A729875DF9D84702, ::System::String* E5FB7B2459A7C620)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_GETVALUE_OFFSET))(this, A729875DF9D84702, E5FB7B2459A7C620);
		}

		static ::Newtonsoft::Json::Utilities::ReflectionObject* Create_1(::System::Type* E3528DD04464D710, ::System::Reflection::MethodBase* EBA8092581731117, ::Il2CppArray<::System::String*>* A2522F1D1126902E)
		{
			return ((::Newtonsoft::Json::Utilities::ReflectionObject*(*)(::System::Type*, ::System::Reflection::MethodBase*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_CREATE_1_OFFSET))(E3528DD04464D710, EBA8092581731117, A2522F1D1126902E);
		}

		::System::Void SetValue(::System::Object* A729875DF9D84702, ::System::String* E5FB7B2459A7C620, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_SETVALUE_OFFSET))(this, A729875DF9D84702, E5FB7B2459A7C620, E195662459BB85EA);
		}
	};
}
