#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Resources/ResourceLocator.h"
#include "unitysdk/System/Resources/ResourceSet.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class IDictionaryEnumerator; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::IO { class Stream; }
namespace System::Resources { class ResourceReader; }

#define SYSTEM_RESOURCES_RUNTIMERESOURCESET_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1420C940)
#define SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETENUMERATORHELPER_OFFSET UNITYSDK_OFFSET(0x1420C740)
#define SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1420C930)
#define SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETOBJECT_1_OFFSET UNITYSDK_OFFSET(0x1420B940)
#define SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETOBJECT_2_OFFSET UNITYSDK_OFFSET(0x1420C820)
#define SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETOBJECT_OFFSET UNITYSDK_OFFSET(0x1420B930)
#define SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETSTRING_1_OFFSET UNITYSDK_OFFSET(0x1420CC10)
#define SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETSTRING_OFFSET UNITYSDK_OFFSET(0x1420C830)
#define SYSTEM_RESOURCES_RUNTIMERESOURCESET_RESOLVERESOURCELOCATOR_OFFSET UNITYSDK_OFFSET(0x1420C4F0)
#define SYSTEM_RESOURCES_RUNTIMERESOURCESET_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1420C730)
#define SYSTEM_RESOURCES_RUNTIMERESOURCESET__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1420C860)
#define SYSTEM_RESOURCES_RUNTIMERESOURCESET__CTOR_OFFSET UNITYSDK_OFFSET(0x1420C3E0)

namespace System::Resources
{
	inline static constexpr unsigned int RuntimeResourceSet_TypeDefinitionIndex = 42237;

	class RuntimeResourceSet : public ::System::Resources::ResourceSet
	{
	public:
		// static const ::System::Int32 Version = 0x2; // 0x0
		::System::Resources::ResourceReader* _defaultReader; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Resources::ResourceLocator>* _caseInsensitiveTable; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Resources::ResourceLocator>* _resCache; // 0x38
		::System::Boolean _haveReadFromReader; // 0x40

		::System::Void _ctor(::System::String* F13DBDEDEC1CD97D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_RESOURCES_RUNTIMERESOURCESET__CTOR_OFFSET))(this, F13DBDEDEC1CD97D);
		}

		::System::Void _ctor_1(::System::IO::Stream* EB30153A0677D6FC)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + SYSTEM_RESOURCES_RUNTIMERESOURCESET__CTOR_1_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::Object* GetObject(::System::String* A4976DFCF4542F84, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETOBJECT_OFFSET))(this, A4976DFCF4542F84, AB4F8487C7E67063);
		}

		::System::Object* GetObject_1(::System::String* A4976DFCF4542F84, ::System::Boolean AB4F8487C7E67063, ::System::Boolean F162E6DAE1A8DC5A)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETOBJECT_1_OFFSET))(this, A4976DFCF4542F84, AB4F8487C7E67063, F162E6DAE1A8DC5A);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RESOURCES_RUNTIMERESOURCESET_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Object* GetObject_2(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETOBJECT_2_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Collections::IDictionaryEnumerator* GetEnumeratorHelper()
		{
			return ((::System::Collections::IDictionaryEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETENUMERATORHELPER_OFFSET))(this);
		}

		::System::String* GetString(::System::String* A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETSTRING_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Object* ResolveResourceLocator(::System::Resources::ResourceLocator EFC149D0F51DA17C, ::System::String* A4976DFCF4542F84, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Resources::ResourceLocator>* E52746CE603C5BAA, ::System::Boolean A0EEA7E1C9158D75)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Resources::ResourceLocator, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Resources::ResourceLocator>*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RESOURCES_RUNTIMERESOURCESET_RESOLVERESOURCELOCATOR_OFFSET))(this, EFC149D0F51DA17C, A4976DFCF4542F84, E52746CE603C5BAA, A0EEA7E1C9158D75);
		}

		::System::Collections::IDictionaryEnumerator* GetEnumerator()
		{
			return ((::System::Collections::IDictionaryEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETENUMERATOR_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RESOURCES_RUNTIMERESOURCESET_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::String* GetString_1(::System::String* A4976DFCF4542F84, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETSTRING_1_OFFSET))(this, A4976DFCF4542F84, AB4F8487C7E67063);
		}
	};
}
