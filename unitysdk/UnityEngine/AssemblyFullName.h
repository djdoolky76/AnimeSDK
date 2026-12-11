#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/AssemblyVersion.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_ASSEMBLYFULLNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x1503F950)
#define UNITYENGINE_ASSEMBLYFULLNAME_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1503F8C0)
#define UNITYENGINE_ASSEMBLYFULLNAME_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1503F6A0)

namespace UnityEngine
{
	inline static constexpr unsigned int AssemblyFullName_TypeDefinitionIndex = 52150;

	struct alignas(8) AssemblyFullName
	{
		::System::String* Name; // 0x10
		::UnityEngine::AssemblyVersion Version; // 0x18
		::System::String* PublicKeyToken; // 0x20
		::System::String* Culture; // 0x28

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSEMBLYFULLNAME_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSEMBLYFULLNAME_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSEMBLYFULLNAME_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
