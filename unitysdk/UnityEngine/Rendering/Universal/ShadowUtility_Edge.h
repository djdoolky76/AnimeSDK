#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_EDGE_ASSIGNVERTEXINDICES_OFFSET UNITYSDK_OFFSET(0x14E91E40)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_EDGE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x14E90720)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_EDGE_COMPARE_OFFSET UNITYSDK_OFFSET(0x14E91E50)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShadowUtility_Edge_TypeDefinitionIndex = 48191;

	struct alignas(4) ShadowUtility_Edge
	{
		::System::Int32 vertexIndex0; // 0x10
		::System::Int32 vertexIndex1; // 0x14
		::UnityEngine::Vector4 tangent; // 0x18
		::System::Boolean compareReversed; // 0x28

		::System::Void AssignVertexIndices(::System::Int32 F3253E4F99A7E4E3, ::System::Int32 F9897E56CBDFA743)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_EDGE_ASSIGNVERTEXINDICES_OFFSET))(this, F3253E4F99A7E4E3, F9897E56CBDFA743);
		}

		/*
		::System::Int32 Compare(::UnityEngine::Rendering::Universal::ShadowUtility_Edge BF834F5665C88EA2, ::UnityEngine::Rendering::Universal::ShadowUtility_Edge E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::Universal::ShadowUtility_Edge, ::UnityEngine::Rendering::Universal::ShadowUtility_Edge))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_EDGE_COMPARE_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		::System::Int32 CompareTo(::UnityEngine::Rendering::Universal::ShadowUtility_Edge ED9A34DBAFE1DEE1)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::Universal::ShadowUtility_Edge))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_EDGE_COMPARETO_OFFSET))(this, ED9A34DBAFE1DEE1);
		}
		*/
	};
}
