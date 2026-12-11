#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/LocalKeywordSpace.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Shader; }

#define UNITYENGINE_RENDERING_LOCALKEYWORD_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x15064A60)
#define UNITYENGINE_RENDERING_LOCALKEYWORD_EQUALS_OFFSET UNITYSDK_OFFSET(0x150646A0)
#define UNITYENGINE_RENDERING_LOCALKEYWORD_GETCOMPUTESHADERKEYWORDCOUNT_OFFSET UNITYSDK_OFFSET(0x15064850)
#define UNITYENGINE_RENDERING_LOCALKEYWORD_GETCOMPUTESHADERKEYWORDINDEX_OFFSET UNITYSDK_OFFSET(0x15064840)
#define UNITYENGINE_RENDERING_LOCALKEYWORD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15064A10)
#define UNITYENGINE_RENDERING_LOCALKEYWORD_GETSHADERKEYWORDCOUNT_OFFSET UNITYSDK_OFFSET(0x15064690)
#define UNITYENGINE_RENDERING_LOCALKEYWORD_GETSHADERKEYWORDINDEX_OFFSET UNITYSDK_OFFSET(0x150646C0)
#define UNITYENGINE_RENDERING_LOCALKEYWORD_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x15064A20)
#define UNITYENGINE_RENDERING_LOCALKEYWORD_GET_NAME_OFFSET UNITYSDK_OFFSET(0x15064A00)
#define UNITYENGINE_RENDERING_LOCALKEYWORD_ISVALID_INJECTED_OFFSET UNITYSDK_OFFSET(0x15064AD0)
#define UNITYENGINE_RENDERING_LOCALKEYWORD_ISVALID_OFFSET UNITYSDK_OFFSET(0x15064A40)
#define UNITYENGINE_RENDERING_LOCALKEYWORD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x15064AC0)
#define UNITYENGINE_RENDERING_LOCALKEYWORD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15064860)
#define UNITYENGINE_RENDERING_LOCALKEYWORD__CTOR_OFFSET UNITYSDK_OFFSET(0x150646D0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int LocalKeyword_TypeDefinitionIndex = 52305;

	struct alignas(8) LocalKeyword
	{
		::UnityEngine::Rendering::LocalKeywordSpace m_SpaceInfo; // 0x10
		::System::String* m_Name; // 0x18
		::System::UInt32 m_Index; // 0x20

		::System::Void _ctor(::UnityEngine::ComputeShader* F6CD076F48C9FDE8, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeShader*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LOCALKEYWORD__CTOR_OFFSET))(this, F6CD076F48C9FDE8, E72BDBB74FF9E4A2);
		}

		::System::Void _ctor_1(::UnityEngine::Shader* F6CD076F48C9FDE8, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Shader*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LOCALKEYWORD__CTOR_1_OFFSET))(this, F6CD076F48C9FDE8, E72BDBB74FF9E4A2);
		}

		static ::System::UInt32 GetShaderKeywordCount(::UnityEngine::Shader* F6CD076F48C9FDE8)
		{
			return ((::System::UInt32(*)(::UnityEngine::Shader*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LOCALKEYWORD_GETSHADERKEYWORDCOUNT_OFFSET))(F6CD076F48C9FDE8);
		}

		/*
		::System::Boolean Equals(::UnityEngine::Rendering::LocalKeyword F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::LocalKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LOCALKEYWORD_EQUALS_OFFSET))(this, F80D0E884F6BF686);
		}
		*/

		static ::System::UInt32 GetShaderKeywordIndex(::UnityEngine::Shader* F6CD076F48C9FDE8, ::System::String* B62179664679D319)
		{
			return ((::System::UInt32(*)(::UnityEngine::Shader*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LOCALKEYWORD_GETSHADERKEYWORDINDEX_OFFSET))(F6CD076F48C9FDE8, B62179664679D319);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LOCALKEYWORD_GET_NAME_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LOCALKEYWORD_GETHASHCODE_OFFSET))(this);
		}

		static ::System::UInt32 GetComputeShaderKeywordCount(::UnityEngine::ComputeShader* F6CD076F48C9FDE8)
		{
			return ((::System::UInt32(*)(::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LOCALKEYWORD_GETCOMPUTESHADERKEYWORDCOUNT_OFFSET))(F6CD076F48C9FDE8);
		}

		::System::Boolean get_isValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LOCALKEYWORD_GET_ISVALID_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LOCALKEYWORD_EQUALS_1_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LOCALKEYWORD_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::Boolean IsValid_Injected(::UnityEngine::Rendering::LocalKeywordSpace& E9705D9121D06FC9, ::System::UInt32 B62179664679D319)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::LocalKeywordSpace&, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LOCALKEYWORD_ISVALID_INJECTED_OFFSET))(E9705D9121D06FC9, B62179664679D319);
		}
		*/

		static ::System::UInt32 GetComputeShaderKeywordIndex(::UnityEngine::ComputeShader* F6CD076F48C9FDE8, ::System::String* B62179664679D319)
		{
			return ((::System::UInt32(*)(::UnityEngine::ComputeShader*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LOCALKEYWORD_GETCOMPUTESHADERKEYWORDINDEX_OFFSET))(F6CD076F48C9FDE8, B62179664679D319);
		}

		/*
		static ::System::Boolean IsValid(::UnityEngine::Rendering::LocalKeywordSpace E9705D9121D06FC9, ::System::UInt32 B62179664679D319)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::LocalKeywordSpace, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LOCALKEYWORD_ISVALID_OFFSET))(E9705D9121D06FC9, B62179664679D319);
		}
		*/
	};
}
