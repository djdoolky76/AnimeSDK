#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }

#define GEOMETRYNODE_GEOMETRYINSTANCINGMATERIAL_CREATE_OFFSET UNITYSDK_OFFSET(0x1E856AA0)
#define GEOMETRYNODE_GEOMETRYINSTANCINGMATERIAL_USESINSTANCEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E856F00)
#define GEOMETRYNODE_GEOMETRYINSTANCINGMATERIAL_VALIDATEUSAGE_OFFSET UNITYSDK_OFFSET(0x1E878EF0)

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryInstancingMaterial_TypeDefinitionIndex = 100168;

	class GeometryInstancingMaterial : public ::System::Object
	{
	public:
		static ::System::Void ValidateUsage(::UnityEngine::Material* material)
		{
			return ((::System::Void(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYINSTANCINGMATERIAL_VALIDATEUSAGE_OFFSET))(material);
		}

		static ::System::Boolean UsesInstanceProperties(::UnityEngine::Material* material)
		{
			return ((::System::Boolean(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYINSTANCINGMATERIAL_USESINSTANCEPROPERTIES_OFFSET))(material);
		}

		static ::UnityEngine::Material* Create(::UnityEngine::Material* original, ::UnityEngine::Shader* bakedShader)
		{
			return ((::UnityEngine::Material*(*)(::UnityEngine::Material*, ::UnityEngine::Shader*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYINSTANCINGMATERIAL_CREATE_OFFSET))(original, bakedShader);
		}
	};
}
