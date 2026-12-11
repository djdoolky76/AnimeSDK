#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_ASSEMBLYVERSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x1502DDB0)
#define UNITYENGINE_ASSEMBLYVERSION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1502DE30)
#define UNITYENGINE_ASSEMBLYVERSION_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1502DE90)
#define UNITYENGINE_ASSEMBLYVERSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1502DEA0)

namespace UnityEngine
{
	inline static constexpr unsigned int AssemblyVersion_TypeDefinitionIndex = 51981;

	struct alignas(4) AssemblyVersion
	{
		::System::UInt16 major; // 0x10
		::System::UInt16 minor; // 0x12
		::System::UInt16 build; // 0x14
		::System::UInt16 revision; // 0x16

		::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSEMBLYVERSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSEMBLYVERSION_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::AssemblyVersion AFCA99D64D1661F2, ::UnityEngine::AssemblyVersion F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::AssemblyVersion, ::UnityEngine::AssemblyVersion))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSEMBLYVERSION_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSEMBLYVERSION_TOSTRING_OFFSET))(this);
		}
	};
}
