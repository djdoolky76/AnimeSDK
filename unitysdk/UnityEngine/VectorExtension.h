#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define UNITYENGINE_VECTOREXTENSION_SAFEDIRXZ_OFFSET UNITYSDK_OFFSET(0xAC0FF70)
#define UNITYENGINE_VECTOREXTENSION_XZ_OFFSET UNITYSDK_OFFSET(0xAC0FEA0)

namespace UnityEngine
{
	inline static constexpr unsigned int VectorExtension_TypeDefinitionIndex = 4512;

	class VectorExtension : public ::System::Object
	{
	public:
		static ::UnityEngine::Vector3 XZ(::UnityEngine::Vector3 B97CDB61B8D7055B)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_VECTOREXTENSION_XZ_OFFSET))(B97CDB61B8D7055B);
		}

		static ::UnityEngine::Vector3 SafeDirXZ(::UnityEngine::Vector3 B97CDB61B8D7055B, ::UnityEngine::Vector3 ACCDDFEFF2DDE3DC)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_VECTOREXTENSION_SAFEDIRXZ_OFFSET))(B97CDB61B8D7055B, ACCDDFEFF2DDE3DC);
		}
	};
}
