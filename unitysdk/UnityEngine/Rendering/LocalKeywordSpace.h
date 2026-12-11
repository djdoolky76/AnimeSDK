#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_RENDERING_LOCALKEYWORDSPACE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x150A8870)
#define UNITYENGINE_RENDERING_LOCALKEYWORDSPACE_EQUALS_OFFSET UNITYSDK_OFFSET(0x150A87A0)
#define UNITYENGINE_RENDERING_LOCALKEYWORDSPACE_FINDKEYWORD_OFFSET UNITYSDK_OFFSET(0x150A8820)
#define UNITYENGINE_RENDERING_LOCALKEYWORDSPACE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x150A8810)
#define UNITYENGINE_RENDERING_LOCALKEYWORDSPACE_GETKEYWORD_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A87B0)
#define UNITYENGINE_RENDERING_LOCALKEYWORDSPACE_GETKEYWORD_OFFSET UNITYSDK_OFFSET(0x150A87C0)
#define UNITYENGINE_RENDERING_LOCALKEYWORDSPACE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x150A8790)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int LocalKeywordSpace_TypeDefinitionIndex = 52949;

	struct alignas(4) LocalKeywordSpace
	{
		::System::IntPtr m_KeywordSpace; // 0x10

		/*
		static ::System::Boolean op_Equality(::UnityEngine::Rendering::LocalKeywordSpace AFCA99D64D1661F2, ::UnityEngine::Rendering::LocalKeywordSpace F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::LocalKeywordSpace, ::UnityEngine::Rendering::LocalKeywordSpace))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LOCALKEYWORDSPACE_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::System::Void GetKeyword_Injected(::UnityEngine::Rendering::LocalKeywordSpace& BF9836C7AB2C0426, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Rendering::LocalKeyword& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::LocalKeywordSpace&, ::System::String*, ::UnityEngine::Rendering::LocalKeyword&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LOCALKEYWORDSPACE_GETKEYWORD_INJECTED_OFFSET))(BF9836C7AB2C0426, E72BDBB74FF9E4A2, B8B007D6F7F41854);
		}
		*/

		/*
		::UnityEngine::Rendering::LocalKeyword GetKeyword(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Rendering::LocalKeyword(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LOCALKEYWORDSPACE_GETKEYWORD_OFFSET))(this, E72BDBB74FF9E4A2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LOCALKEYWORDSPACE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::UnityEngine::Rendering::LocalKeyword FindKeyword(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Rendering::LocalKeyword(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LOCALKEYWORDSPACE_FINDKEYWORD_OFFSET))(this, E72BDBB74FF9E4A2);
		}
		*/

		/*
		::System::Boolean Equals(::UnityEngine::Rendering::LocalKeywordSpace F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::LocalKeywordSpace))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LOCALKEYWORDSPACE_EQUALS_OFFSET))(this, F80D0E884F6BF686);
		}
		*/

		::System::Boolean Equals_1(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LOCALKEYWORDSPACE_EQUALS_1_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
