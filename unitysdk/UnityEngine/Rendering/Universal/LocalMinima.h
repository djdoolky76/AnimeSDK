#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering::Universal { class TEdge; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LOCALMINIMA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DD03A0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LocalMinima_TypeDefinitionIndex = 47735;

	class LocalMinima : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::TEdge* RightBound; // 0x10
		::UnityEngine::Rendering::Universal::TEdge* LeftBound; // 0x18
		::UnityEngine::Rendering::Universal::LocalMinima* Next; // 0x20
		::System::Int64 Y; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LOCALMINIMA__CTOR_OFFSET))(this);
		}
	};
}
