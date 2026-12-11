#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_SHADERKEYWORD_CREATEGLOBALKEYWORD_OFFSET UNITYSDK_OFFSET(0x150A40F0)
#define UNITYENGINE_RENDERING_SHADERKEYWORD_GETGLOBALKEYWORDCOUNT_OFFSET UNITYSDK_OFFSET(0x150A4080)
#define UNITYENGINE_RENDERING_SHADERKEYWORD_GETGLOBALKEYWORDINDEX_OFFSET UNITYSDK_OFFSET(0x150A4090)
#define UNITYENGINE_RENDERING_SHADERKEYWORD_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150A4100)
#define UNITYENGINE_RENDERING_SHADERKEYWORD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x150A4110)
#define UNITYENGINE_RENDERING_SHADERKEYWORD__CTOR_OFFSET UNITYSDK_OFFSET(0x150A40A0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ShaderKeyword_TypeDefinitionIndex = 52937;

	struct alignas(8) ShaderKeyword
	{
		::System::String* m_Name; // 0x10
		::System::UInt32 m_Index; // 0x18
		::System::Boolean m_IsLocal; // 0x1C
		::System::Boolean m_IsCompute; // 0x1D
		::System::Boolean m_IsValid; // 0x1E

		::System::Void _ctor(::System::String* B135F15DFC1CF1BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERKEYWORD__CTOR_OFFSET))(this, B135F15DFC1CF1BE);
		}

		static ::System::UInt32 GetGlobalKeywordCount()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERKEYWORD_GETGLOBALKEYWORDCOUNT_OFFSET))();
		}

		static ::System::UInt32 GetGlobalKeywordIndex(::System::String* B62179664679D319)
		{
			return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERKEYWORD_GETGLOBALKEYWORDINDEX_OFFSET))(B62179664679D319);
		}

		static ::System::Void CreateGlobalKeyword(::System::String* B62179664679D319)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERKEYWORD_CREATEGLOBALKEYWORD_OFFSET))(B62179664679D319);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERKEYWORD_GET_NAME_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERKEYWORD_TOSTRING_OFFSET))(this);
		}
	};
}
