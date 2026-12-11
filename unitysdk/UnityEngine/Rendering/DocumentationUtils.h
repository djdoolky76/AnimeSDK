#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }

#define UNITYENGINE_RENDERING_DOCUMENTATIONUTILS_TRYGETHELPURL_OFFSET UNITYSDK_OFFSET(0x14CC6700)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DocumentationUtils_TypeDefinitionIndex = 54385;

	class DocumentationUtils : public ::System::Object
	{
	public:
		static ::System::Boolean TryGetHelpURL(::System::Type* F001312809ED3B48, ::System::String*& F5A00129B31EBC0C)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::String*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DOCUMENTATIONUTILS_TRYGETHELPURL_OFFSET))(F001312809ED3B48, F5A00129B31EBC0C);
		}
	};
}
