#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_DOCUMENTATIONINFO_GETPAGELINK_1_OFFSET UNITYSDK_OFFSET(0x14CBC930)
#define UNITYENGINE_RENDERING_DOCUMENTATIONINFO_GETPAGELINK_OFFSET UNITYSDK_OFFSET(0x14CBC6E0)
#define UNITYENGINE_RENDERING_DOCUMENTATIONINFO_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x14CBC8F0)
#define UNITYENGINE_RENDERING_DOCUMENTATIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x14CBC920)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DocumentationInfo_TypeDefinitionIndex = 54364;

	class DocumentationInfo : public ::System::Object
	{
	public:
		// static const ::System::String* fallbackVersion; // 0x0
		// static const ::System::String* url; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DOCUMENTATIONINFO__CTOR_OFFSET))(this);
		}

		static ::System::String* GetPageLink(::System::String* A038BB7D66D31798, ::System::String* EE47626BF6E0EF9E)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DOCUMENTATIONINFO_GETPAGELINK_OFFSET))(A038BB7D66D31798, EE47626BF6E0EF9E);
		}

		static ::System::String* get_version()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DOCUMENTATIONINFO_GET_VERSION_OFFSET))();
		}

		static ::System::String* GetPageLink_1(::System::String* A038BB7D66D31798, ::System::String* EE47626BF6E0EF9E, ::System::String* B825DDAF69D108A7)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DOCUMENTATIONINFO_GETPAGELINK_1_OFFSET))(A038BB7D66D31798, EE47626BF6E0EF9E, B825DDAF69D108A7);
		}
	};
}
