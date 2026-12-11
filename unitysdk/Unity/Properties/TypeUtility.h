#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Reflection { class MethodInfo; }
namespace System::Text { class StringBuilder; }
namespace Unity::Properties { class TypeUtility_ITypeConstructor; }
namespace UnityEngine::Pool { template <typename T> class ObjectPool_1; }

#define UNITY_PROPERTIES_TYPEUTILITY_CANBEINSTANTIATED_1_OFFSET UNITYSDK_OFFSET(0x150DB290)
#define UNITY_PROPERTIES_TYPEUTILITY_CHECKCANBEINSTANTIATED_OFFSET UNITYSDK_OFFSET(0x150D9EE0)
#define UNITY_PROPERTIES_TYPEUTILITY_CHECKISASSIGNABLEFROM_OFFSET UNITYSDK_OFFSET(0x150DB140)
#define UNITY_PROPERTIES_TYPEUTILITY_CREATETYPECONSTRUCTOR_1_OFFSET UNITYSDK_OFFSET(0x150DAC60)
#define UNITY_PROPERTIES_TYPEUTILITY_GETROOTTYPE_OFFSET UNITYSDK_OFFSET(0x150DB3F0)
#define UNITY_PROPERTIES_TYPEUTILITY_GETTYPECONSTRUCTOR_1_OFFSET UNITYSDK_OFFSET(0x150DB350)
#define UNITY_PROPERTIES_TYPEUTILITY_GETTYPEDISPLAYNAME_1_OFFSET UNITYSDK_OFFSET(0x150DA0F0)
#define UNITY_PROPERTIES_TYPEUTILITY_GETTYPEDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x150D9FF0)
#define UNITY_PROPERTIES_TYPEUTILITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x150DA8F0)

namespace Unity::Properties
{
	inline static constexpr unsigned int TypeUtility_TypeDefinitionIndex = 60607;

	class TypeUtility : public ::System::Object
	{
	public:
		static ::System::Reflection::MethodInfo** StaticGet_s_CreateTypeConstructor()
		{
			return (::System::Reflection::MethodInfo**)Il2CppClass::FromTypeDefinitionIndex(TypeUtility_TypeDefinitionIndex)->GetStaticField(0x21A78, 2);
		}
		static ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::Type*, ::System::Object*>** StaticGet_s_TypeConstructors()
		{
			return (::System::Collections::Concurrent::ConcurrentDictionary_2<::System::Type*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TypeUtility_TypeDefinitionIndex)->GetStaticField(0x21A80, 2);
		}
		static ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::Type*, ::System::String*>** StaticGet_s_CachedResolvedName()
		{
			return (::System::Collections::Concurrent::ConcurrentDictionary_2<::System::Type*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TypeUtility_TypeDefinitionIndex)->GetStaticField(0x21A88, 2);
		}
		static ::UnityEngine::Pool::ObjectPool_1<::System::Text::StringBuilder*>** StaticGet_s_Builders()
		{
			return (::UnityEngine::Pool::ObjectPool_1<::System::Text::StringBuilder*>**)Il2CppClass::FromTypeDefinitionIndex(TypeUtility_TypeDefinitionIndex)->GetStaticField(0x21A90, 2);
		}
		static ::System::Object** StaticGet_syncedPoolObject()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TypeUtility_TypeDefinitionIndex)->GetStaticField(0x21A98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_TYPEUTILITY__CCTOR_OFFSET))();
		}

		static ::System::Void CheckCanBeInstantiated(::Unity::Properties::TypeUtility_ITypeConstructor* A9BB9F2E02C92644, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::Unity::Properties::TypeUtility_ITypeConstructor*, ::System::Type*))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_TYPEUTILITY_CHECKCANBEINSTANTIATED_OFFSET))(A9BB9F2E02C92644, F001312809ED3B48);
		}

		static ::System::String* GetTypeDisplayName(::System::Type* F001312809ED3B48)
		{
			return ((::System::String*(*)(::System::Type*))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_TYPEUTILITY_GETTYPEDISPLAYNAME_OFFSET))(F001312809ED3B48);
		}

		static ::System::String* GetTypeDisplayName_1(::System::Type* F001312809ED3B48, ::System::Collections::Generic::IReadOnlyList_1<::System::Type*>* B16B01AD73B7A9C7, ::System::Int32& B17871F82C73D501)
		{
			return ((::System::String*(*)(::System::Type*, ::System::Collections::Generic::IReadOnlyList_1<::System::Type*>*, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_TYPEUTILITY_GETTYPEDISPLAYNAME_1_OFFSET))(F001312809ED3B48, B16B01AD73B7A9C7, B17871F82C73D501);
		}

		static ::Unity::Properties::TypeUtility_ITypeConstructor* CreateTypeConstructor_1(::System::Type* F001312809ED3B48)
		{
			return ((::Unity::Properties::TypeUtility_ITypeConstructor*(*)(::System::Type*))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_TYPEUTILITY_CREATETYPECONSTRUCTOR_1_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void CheckIsAssignableFrom(::System::Type* F001312809ED3B48, ::System::Type* EB9A73C68ED591B3)
		{
			return ((::System::Void(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_TYPEUTILITY_CHECKISASSIGNABLEFROM_OFFSET))(F001312809ED3B48, EB9A73C68ED591B3);
		}

		static ::System::Boolean CanBeInstantiated_1(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_TYPEUTILITY_CANBEINSTANTIATED_1_OFFSET))(F001312809ED3B48);
		}

		static ::Unity::Properties::TypeUtility_ITypeConstructor* GetTypeConstructor_1(::System::Type* F001312809ED3B48)
		{
			return ((::Unity::Properties::TypeUtility_ITypeConstructor*(*)(::System::Type*))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_TYPEUTILITY_GETTYPECONSTRUCTOR_1_OFFSET))(F001312809ED3B48);
		}

		static ::System::Type* GetRootType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Type*(*)(::System::Type*))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_TYPEUTILITY_GETROOTTYPE_OFFSET))(F001312809ED3B48);
		}
	};
}
