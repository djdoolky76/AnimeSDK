#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/UIElements/UIR/VertexFlags.h"
#include "unitysdk/UnityEngine/TextCore/Text/MeshInfo.h"
#include "unitysdk/UnityEngine/UIElements/UIR/MeshBuilder_AllocMeshData.h"
#include "unitysdk/UnityEngine/UIElements/Vertex.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define UNITYENGINE_UIELEMENTS_UIR_MESHBUILDER_CONVERTTEXTVERTEXTOUIRVERTEX_OFFSET UNITYSDK_OFFSET(0x1522C930)
#define UNITYENGINE_UIELEMENTS_UIR_MESHBUILDER_LIMITTEXTVERTICES_OFFSET UNITYSDK_OFFSET(0x1522C360)
#define UNITYENGINE_UIELEMENTS_UIR_MESHBUILDER_MAKETEXT_OFFSET UNITYSDK_OFFSET(0x1522C470)
#define UNITYENGINE_UIELEMENTS_UIR_MESHBUILDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1522CAA0)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int MeshBuilder_TypeDefinitionIndex = 48886;

	class MeshBuilder : public ::System::Object
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_VectorGraphicsScaleTriangle()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MeshBuilder_TypeDefinitionIndex)->GetStaticField(0xCD50, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_VectorGraphicsSplitTriangle()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MeshBuilder_TypeDefinitionIndex)->GetStaticField(0xCD58, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_VectorGraphics9Slice()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MeshBuilder_TypeDefinitionIndex)->GetStaticField(0xCD60, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_VectorGraphicsStretch()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MeshBuilder_TypeDefinitionIndex)->GetStaticField(0xCD68, 1);
		}
		static ::System::Int32* StaticGet_s_MaxTextMeshVertices()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MeshBuilder_TypeDefinitionIndex)->GetStaticField(0xCD70, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_MESHBUILDER__CCTOR_OFFSET))();
		}

		static ::System::Int32 LimitTextVertices(::System::Int32 EEEFEBFF36098250, ::System::Boolean A73BED45FF1DFE0F)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_MESHBUILDER_LIMITTEXTVERTICES_OFFSET))(EEEFEBFF36098250, A73BED45FF1DFE0F);
		}

		static ::System::Void MakeText(::UnityEngine::TextCore::Text::MeshInfo F1BA64899286DC16, ::UnityEngine::Vector2 A9B543FB0CE9D405, ::UnityEngine::UIElements::UIR::MeshBuilder_AllocMeshData F6D2DB201B91A2B6, ::UnityEngine::UIElements::UIR::VertexFlags A7D557BFE69CBB13, ::System::Boolean EA9FB0A50189EA4D)
		{
			return ((::System::Void(*)(::UnityEngine::TextCore::Text::MeshInfo, ::UnityEngine::Vector2, ::UnityEngine::UIElements::UIR::MeshBuilder_AllocMeshData, ::UnityEngine::UIElements::UIR::VertexFlags, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_MESHBUILDER_MAKETEXT_OFFSET))(F1BA64899286DC16, A9B543FB0CE9D405, F6D2DB201B91A2B6, A7D557BFE69CBB13, EA9FB0A50189EA4D);
		}

		static ::UnityEngine::UIElements::Vertex ConvertTextVertexToUIRVertex(::UnityEngine::TextCore::Text::MeshInfo B3024CD6CFE45067, ::System::Int32 A49D34EC4D431153, ::UnityEngine::Vector2 A9B543FB0CE9D405, ::UnityEngine::UIElements::UIR::VertexFlags A7D557BFE69CBB13, ::System::Boolean EA9FB0A50189EA4D)
		{
			return ((::UnityEngine::UIElements::Vertex(*)(::UnityEngine::TextCore::Text::MeshInfo, ::System::Int32, ::UnityEngine::Vector2, ::UnityEngine::UIElements::UIR::VertexFlags, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_MESHBUILDER_CONVERTTEXTVERTEXTOUIRVERTEX_OFFSET))(B3024CD6CFE45067, A49D34EC4D431153, A9B543FB0CE9D405, A7D557BFE69CBB13, EA9FB0A50189EA4D);
		}
	};
}
