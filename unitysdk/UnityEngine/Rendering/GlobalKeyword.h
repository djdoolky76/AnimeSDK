#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_GLOBALKEYWORD_CREATEGLOBALKEYWORD_OFFSET UNITYSDK_OFFSET(0x15084360)
#define UNITYENGINE_RENDERING_GLOBALKEYWORD_CREATE_OFFSET UNITYSDK_OFFSET(0x15084380)
#define UNITYENGINE_RENDERING_GLOBALKEYWORD_GETGLOBALKEYWORDCOUNT_OFFSET UNITYSDK_OFFSET(0x15084350)
#define UNITYENGINE_RENDERING_GLOBALKEYWORD_GETGLOBALKEYWORDINDEX_OFFSET UNITYSDK_OFFSET(0x15084340)
#define UNITYENGINE_RENDERING_GLOBALKEYWORD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x15084370)
#define UNITYENGINE_RENDERING_GLOBALKEYWORD__CTOR_OFFSET UNITYSDK_OFFSET(0x15084280)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int GlobalKeyword_TypeDefinitionIndex = 52660;

	struct alignas(8) GlobalKeyword
	{
		::System::String* m_Name; // 0x10
		::System::UInt32 m_Index; // 0x18

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_GLOBALKEYWORD__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		static ::System::Void CreateGlobalKeyword(::System::String* B62179664679D319)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_GLOBALKEYWORD_CREATEGLOBALKEYWORD_OFFSET))(B62179664679D319);
		}

		static ::System::UInt32 GetGlobalKeywordCount()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_GLOBALKEYWORD_GETGLOBALKEYWORDCOUNT_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_GLOBALKEYWORD_TOSTRING_OFFSET))(this);
		}

		static ::System::UInt32 GetGlobalKeywordIndex(::System::String* B62179664679D319)
		{
			return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_GLOBALKEYWORD_GETGLOBALKEYWORDINDEX_OFFSET))(B62179664679D319);
		}

		/*
		static ::UnityEngine::Rendering::GlobalKeyword Create(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Rendering::GlobalKeyword(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_GLOBALKEYWORD_CREATE_OFFSET))(E72BDBB74FF9E4A2);
		}
		*/
	};
}
