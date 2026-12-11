#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Mesh; }

#define NORMALSOLVER_RECALCULATENORMALS_OFFSET UNITYSDK_OFFSET(0xCAF6FD0)
#define NORMALSOLVER_RECALCULATETANGENTS_OFFSET UNITYSDK_OFFSET(0xCAF62D0)
#define NORMALSOLVER_UNWELDVERTICES_OFFSET UNITYSDK_OFFSET(0xCAF8960)

inline static constexpr unsigned int NormalSolver_TypeDefinitionIndex = 15345;

class NormalSolver : public ::System::Object
{
public:
	static ::System::Void RecalculateTangents(::UnityEngine::Mesh* F4EB4AC59F63464E)
	{
		return ((::System::Void(*)(::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + NORMALSOLVER_RECALCULATETANGENTS_OFFSET))(F4EB4AC59F63464E);
	}

	static ::System::Void RecalculateNormals(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Single F94EBBF50F4E7D67)
	{
		return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::Single))((::PBYTE)hIl2Cpp + NORMALSOLVER_RECALCULATENORMALS_OFFSET))(F4EB4AC59F63464E, F94EBBF50F4E7D67);
	}

	static ::System::Void UnweldVertices(::UnityEngine::Mesh* F4EB4AC59F63464E)
	{
		return ((::System::Void(*)(::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + NORMALSOLVER_UNWELDVERTICES_OFFSET))(F4EB4AC59F63464E);
	}
};
