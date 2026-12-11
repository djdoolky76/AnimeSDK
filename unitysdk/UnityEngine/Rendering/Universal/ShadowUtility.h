#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LibTessDotNet/Vec3.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ShadowUtility_Edge.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_CALCULATELOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0x14E90450)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_CREATEEDGE_OFFSET UNITYSDK_OFFSET(0x14E909D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_CREATESHADOWTRIANGLES_OFFSET UNITYSDK_OFFSET(0x14E90BA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_GENERATESHADOWMESH_OFFSET UNITYSDK_OFFSET(0x14E910B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_INITIALIZETANGENTS_OFFSET UNITYSDK_OFFSET(0x14E90360)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_INTERPCUSTOMVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x14E91E00)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_ISOUTSIDEEDGE_OFFSET UNITYSDK_OFFSET(0x14E905C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_POPULATEEDGEARRAY_OFFSET UNITYSDK_OFFSET(0x14E90760)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_SORTEDGES_OFFSET UNITYSDK_OFFSET(0x14E90400)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY__CTOR_OFFSET UNITYSDK_OFFSET(0x14E91E30)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShadowUtility_TypeDefinitionIndex = 48193;

	class ShadowUtility : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY__CTOR_OFFSET))(this);
		}

		static ::System::Void InitializeTangents(::System::Int32 F52496BB92575EA1, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>* F1875081A71D80D5)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_INITIALIZETANGENTS_OFFSET))(F52496BB92575EA1, F1875081A71D80D5);
		}

		static ::System::Void SortEdges(::System::Collections::Generic::List_1<::System::Object*>* B8F4DFC7C7807D83)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_SORTEDGES_OFFSET))(B8F4DFC7C7807D83);
		}

		static ::UnityEngine::Bounds CalculateLocalBounds(::Il2CppArray<::UnityEngine::Vector3>* AFF5C9E70DC7E5CA)
		{
			return ((::UnityEngine::Bounds(*)(::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_CALCULATELOCALBOUNDS_OFFSET))(AFF5C9E70DC7E5CA);
		}

		static ::System::Boolean IsOutsideEdge(::System::Int32 A502E5138E8E6100, ::System::Collections::Generic::List_1<::System::Object*>* B8F4DFC7C7807D83)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_ISOUTSIDEEDGE_OFFSET))(A502E5138E8E6100, B8F4DFC7C7807D83);
		}

		static ::System::Void PopulateEdgeArray(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* F283C7E903021598, ::System::Collections::Generic::List_1<::System::Int32>* EB7197E6451646B7, ::System::Collections::Generic::List_1<::System::Object*>* F290FC8003364753)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_POPULATEEDGEARRAY_OFFSET))(F283C7E903021598, EB7197E6451646B7, F290FC8003364753);
		}

		static ::System::Void CreateShadowTriangles(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* F283C7E903021598, ::System::Collections::Generic::List_1<::UnityEngine::Color>* F9854C9EC14173F7, ::System::Collections::Generic::List_1<::System::Int32>* EB7197E6451646B7, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>* F1875081A71D80D5, ::System::Collections::Generic::List_1<::System::Object*>* F290FC8003364753)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Color>*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_CREATESHADOWTRIANGLES_OFFSET))(F283C7E903021598, F9854C9EC14173F7, EB7197E6451646B7, F1875081A71D80D5, F290FC8003364753);
		}

		static ::UnityEngine::Bounds GenerateShadowMesh(::UnityEngine::Mesh* F4EB4AC59F63464E, ::Il2CppArray<::UnityEngine::Vector3>* E40337435B906EBC)
		{
			return ((::UnityEngine::Bounds(*)(::UnityEngine::Mesh*, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_GENERATESHADOWMESH_OFFSET))(F4EB4AC59F63464E, E40337435B906EBC);
		}

		static ::System::Object* InterpCustomVertexData(::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3 E9B0D312D0999C8E, ::Il2CppArray<::System::Object*>* AB86B43DFE29D347, ::Il2CppArray<::System::Single>* E7A5501C0A465A2F)
		{
			return ((::System::Object*(*)(::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_INTERPCUSTOMVERTEXDATA_OFFSET))(E9B0D312D0999C8E, AB86B43DFE29D347, E7A5501C0A465A2F);
		}

		static ::UnityEngine::Rendering::Universal::ShadowUtility_Edge CreateEdge(::System::Int32 E4745DE6A62DF703, ::System::Int32 F469A52A3ADD06AB, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* F283C7E903021598, ::System::Collections::Generic::List_1<::System::Int32>* EB7197E6451646B7)
		{
			return ((::UnityEngine::Rendering::Universal::ShadowUtility_Edge(*)(::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWUTILITY_CREATEEDGE_OFFSET))(E4745DE6A62DF703, F469A52A3ADD06AB, F283C7E903021598, EB7197E6451646B7);
		}
	};
}
