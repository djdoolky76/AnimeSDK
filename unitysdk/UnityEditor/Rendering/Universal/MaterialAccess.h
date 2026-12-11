#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }

#define UNITYEDITOR_RENDERING_UNIVERSAL_MATERIALACCESS_READMATERIALRAWRENDERQUEUE_OFFSET UNITYSDK_OFFSET(0x1515A410)

namespace UnityEditor::Rendering::Universal
{
	inline static constexpr unsigned int MaterialAccess_TypeDefinitionIndex = 57591;

	class MaterialAccess : public ::System::Object
	{
	public:
		static ::System::Int32 ReadMaterialRawRenderQueue(::UnityEngine::Material* F1CD1F88EA7405C7)
		{
			return ((::System::Int32(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYEDITOR_RENDERING_UNIVERSAL_MATERIALACCESS_READMATERIALRAWRENDERQUEUE_OFFSET))(F1CD1F88EA7405C7);
		}
	};
}
