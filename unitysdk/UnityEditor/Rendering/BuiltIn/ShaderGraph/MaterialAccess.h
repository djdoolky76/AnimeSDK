#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }

#define UNITYEDITOR_RENDERING_BUILTIN_SHADERGRAPH_MATERIALACCESS_READMATERIALRAWRENDERQUEUE_OFFSET UNITYSDK_OFFSET(0x15185A20)

namespace UnityEditor::Rendering::BuiltIn::ShaderGraph
{
	inline static constexpr unsigned int MaterialAccess_TypeDefinitionIndex = 57671;

	class MaterialAccess : public ::System::Object
	{
	public:
		static ::System::Int32 ReadMaterialRawRenderQueue(::UnityEngine::Material* F1CD1F88EA7405C7)
		{
			return ((::System::Int32(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYEDITOR_RENDERING_BUILTIN_SHADERGRAPH_MATERIALACCESS_READMATERIALRAWRENDERQUEUE_OFFSET))(F1CD1F88EA7405C7);
		}
	};
}
