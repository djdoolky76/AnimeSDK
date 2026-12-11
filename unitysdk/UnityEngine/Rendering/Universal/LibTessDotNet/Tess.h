#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LibTessDotNet/ContourOrientation.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LibTessDotNet/ContourVertex.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LibTessDotNet/ElementType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LibTessDotNet/Vec3.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LibTessDotNet/WindingRule.h"

namespace UnityEngine::Rendering::Universal::LibTessDotNet { class CombineCallback; }
namespace UnityEngine::Rendering::Universal::LibTessDotNet { class Mesh; }
namespace UnityEngine::Rendering::Universal::LibTessDotNet { class MeshUtils_Edge; }
namespace UnityEngine::Rendering::Universal::LibTessDotNet { class MeshUtils_Face; }
namespace UnityEngine::Rendering::Universal::LibTessDotNet { class MeshUtils_Vertex; }
namespace UnityEngine::Rendering::Universal::LibTessDotNet { class Tess_ActiveRegion; }
namespace UnityEngine::Rendering::Universal::LibTessDotNet { template <typename T> class Dict_1; }
namespace UnityEngine::Rendering::Universal::LibTessDotNet { template <typename T> class PriorityQueue_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_ADDCONTOUR_1_OFFSET UNITYSDK_OFFSET(0x14F08710)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_ADDCONTOUR_OFFSET UNITYSDK_OFFSET(0x14F05090)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_ADDREGIONBELOW_OFFSET UNITYSDK_OFFSET(0x14F04F80)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_ADDRIGHTEDGES_OFFSET UNITYSDK_OFFSET(0x14F04080)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_ADDSENTINEL_OFFSET UNITYSDK_OFFSET(0x14F053A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_CHECKFORINTERSECT_OFFSET UNITYSDK_OFFSET(0x14F03250)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_CHECKFORLEFTSPLICE_OFFSET UNITYSDK_OFFSET(0x14F05770)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_CHECKFORRIGHTSPLICE_OFFSET UNITYSDK_OFFSET(0x14F04BA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_CHECKORIENTATION_OFFSET UNITYSDK_OFFSET(0x14F05610)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_COMPUTEINTERIOR_OFFSET UNITYSDK_OFFSET(0x14F06A80)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_COMPUTENORMAL_OFFSET UNITYSDK_OFFSET(0x14F05E40)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_COMPUTEWINDING_OFFSET UNITYSDK_OFFSET(0x14F07DC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_CONNECTLEFTDEGENERATE_OFFSET UNITYSDK_OFFSET(0x14F07450)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_CONNECTLEFTVERTEX_OFFSET UNITYSDK_OFFSET(0x14F08720)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_CONNECTRIGHTVERTEX_OFFSET UNITYSDK_OFFSET(0x14F02E90)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_DELETEREGION_OFFSET UNITYSDK_OFFSET(0x14F05020)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_DISCARDEXTERIOR_OFFSET UNITYSDK_OFFSET(0x14F07790)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_DONEEDGEDICT_OFFSET UNITYSDK_OFFSET(0x14F05A10)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_DONEPRIORITYQ_OFFSET UNITYSDK_OFFSET(0x14F04F70)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_EDGELEQ_OFFSET UNITYSDK_OFFSET(0x14F08AA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_FINISHLEFTREGIONS_OFFSET UNITYSDK_OFFSET(0x14F03DD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_FINISHREGION_OFFSET UNITYSDK_OFFSET(0x14F076F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_FIXUPPEREDGE_OFFSET UNITYSDK_OFFSET(0x14F068D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_GETINTERSECTDATA_OFFSET UNITYSDK_OFFSET(0x14F07890)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_GETNEIGHBOURFACE_OFFSET UNITYSDK_OFFSET(0x14F04F30)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_GET_ELEMENTCOUNT_OFFSET UNITYSDK_OFFSET(0x14F08A80)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_GET_ELEMENTS_OFFSET UNITYSDK_OFFSET(0x14F07420)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_GET_NORMAL_OFFSET UNITYSDK_OFFSET(0x14F05370)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_GET_VERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0x14F05390)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_GET_VERTICES_OFFSET UNITYSDK_OFFSET(0x14F08A90)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_INITEDGEDICT_OFFSET UNITYSDK_OFFSET(0x14F072E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_INITPRIORITYQ_OFFSET UNITYSDK_OFFSET(0x14F08490)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_OUTPUTCONTOURS_OFFSET UNITYSDK_OFFSET(0x14F048F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_OUTPUTPOLYMESH_OFFSET UNITYSDK_OFFSET(0x14F06D40)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_PROJECTPOLYGON_OFFSET UNITYSDK_OFFSET(0x14F05AE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_REGIONABOVE_OFFSET UNITYSDK_OFFSET(0x14F04EF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_REGIONBELOW_OFFSET UNITYSDK_OFFSET(0x14F03210)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_REMOVEDEGENERATEEDGES_OFFSET UNITYSDK_OFFSET(0x14F082F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_REMOVEDEGENERATEFACES_OFFSET UNITYSDK_OFFSET(0x14F08640)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_SETWINDINGNUMBER_OFFSET UNITYSDK_OFFSET(0x14F06BA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_SET_NORMAL_OFFSET UNITYSDK_OFFSET(0x14F048E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_SIGNEDAREA_OFFSET UNITYSDK_OFFSET(0x14F052A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_SPLICEMERGEVERTICES_OFFSET UNITYSDK_OFFSET(0x14F04ED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_SWEEPEVENT_OFFSET UNITYSDK_OFFSET(0x14F07600)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_TESSELLATEINTERIOR_OFFSET UNITYSDK_OFFSET(0x14F06CD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_TESSELLATEMONOREGION_OFFSET UNITYSDK_OFFSET(0x14F07E30)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_TESSELLATE_1_OFFSET UNITYSDK_OFFSET(0x14F07430)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_TESSELLATE_OFFSET UNITYSDK_OFFSET(0x14F06920)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_TOPLEFTREGION_OFFSET UNITYSDK_OFFSET(0x14F03C80)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_TOPRIGHTREGION_OFFSET UNITYSDK_OFFSET(0x14F07800)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_VERTEXWEIGHTS_OFFSET UNITYSDK_OFFSET(0x14F067B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_WALKDIRTYREGIONS_OFFSET UNITYSDK_OFFSET(0x14F04430)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS__CTOR_OFFSET UNITYSDK_OFFSET(0x14F05570)

namespace UnityEngine::Rendering::Universal::LibTessDotNet
{
	inline static constexpr unsigned int Tess_TypeDefinitionIndex = 48418;

	class Tess : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::LibTessDotNet::PriorityQueue_1<::System::Object*>* _pq; // 0x10
		::UnityEngine::Rendering::Universal::LibTessDotNet::Mesh* _mesh; // 0x18
		::UnityEngine::Rendering::Universal::LibTessDotNet::Dict_1<::System::Object*>* _dict; // 0x20
		::Il2CppArray<::UnityEngine::Rendering::Universal::LibTessDotNet::ContourVertex>* _vertices; // 0x28
		::UnityEngine::Rendering::Universal::LibTessDotNet::CombineCallback* _combineCallback; // 0x30
		::Il2CppArray<::System::Int32>* _elements; // 0x38
		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* _event; // 0x40
		::System::Boolean NoEmptyPolygons; // 0x48
		::System::Boolean UsePooling; // 0x49
		::System::Byte _padding0[0x2];
		::System::Int32 _elementCount; // 0x4C
		::System::Single SUnitY; // 0x50
		::System::Single _bminY; // 0x54
		::UnityEngine::Rendering::Universal::LibTessDotNet::WindingRule _windingRule; // 0x58
		::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3 _tUnit; // 0x5C
		::System::Single SUnitX; // 0x68
		::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3 _normal; // 0x6C
		::System::Int32 _vertexCount; // 0x78
		::System::Single _bmaxX; // 0x7C
		::System::Single _bminX; // 0x80
		::System::Single SentinelCoord; // 0x84
		::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3 _sUnit; // 0x88
		::System::Single _bmaxY; // 0x94

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS__CTOR_OFFSET))(this);
		}

		::System::Void ConnectRightVertex(::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* E7C5FF976C43B475, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* B85C3B013EC5B928)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_CONNECTRIGHTVERTEX_OFFSET))(this, E7C5FF976C43B475, B85C3B013EC5B928);
		}

		::System::Void set_Normal(::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_SET_NORMAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OutputContours()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_OUTPUTCONTOURS_OFFSET))(this);
		}

		::System::Boolean CheckForRightSplice(::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* E7C5FF976C43B475)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_CHECKFORRIGHTSPLICE_OFFSET))(this, E7C5FF976C43B475);
		}

		::System::Int32 GetNeighbourFace(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* EE0EE523E2793803)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_GETNEIGHBOURFACE_OFFSET))(this, EE0EE523E2793803);
		}

		::System::Void DonePriorityQ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_DONEPRIORITYQ_OFFSET))(this);
		}

		::System::Void AddRightEdges(::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* E7C5FF976C43B475, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* E785898EEF3E8256, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* FB4216A407784918, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* B1EDBC88EBC7936C, ::System::Boolean AF307710C624F87D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_ADDRIGHTEDGES_OFFSET))(this, E7C5FF976C43B475, E785898EEF3E8256, FB4216A407784918, B1EDBC88EBC7936C, AF307710C624F87D);
		}

		::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* RegionBelow(::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* E587D55EBA43B803)
		{
			return ((::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_REGIONBELOW_OFFSET))(this, E587D55EBA43B803);
		}

		::System::Void AddContour(::Il2CppArray<::UnityEngine::Rendering::Universal::LibTessDotNet::ContourVertex>* F283C7E903021598, ::UnityEngine::Rendering::Universal::LibTessDotNet::ContourOrientation B1CD7EE0F83E817A)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Rendering::Universal::LibTessDotNet::ContourVertex>*, ::UnityEngine::Rendering::Universal::LibTessDotNet::ContourOrientation))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_ADDCONTOUR_OFFSET))(this, F283C7E903021598, B1CD7EE0F83E817A);
		}

		::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3 get_Normal()
		{
			return ((::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_GET_NORMAL_OFFSET))(this);
		}

		::System::Int32 get_VertexCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_GET_VERTEXCOUNT_OFFSET))(this);
		}

		::System::Void AddSentinel(::System::Single E1A135F578E64EC4, ::System::Single A64E1E8E78331DDD, ::System::Single E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_ADDSENTINEL_OFFSET))(this, E1A135F578E64EC4, A64E1E8E78331DDD, E3528DD04464D710);
		}

		::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* RegionAbove(::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* E587D55EBA43B803)
		{
			return ((::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_REGIONABOVE_OFFSET))(this, E587D55EBA43B803);
		}

		::System::Void CheckOrientation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_CHECKORIENTATION_OFFSET))(this);
		}

		::System::Boolean CheckForLeftSplice(::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* E7C5FF976C43B475)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_CHECKFORLEFTSPLICE_OFFSET))(this, E7C5FF976C43B475);
		}

		::System::Void DoneEdgeDict()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_DONEEDGEDICT_OFFSET))(this);
		}

		::System::Void ProjectPolygon()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_PROJECTPOLYGON_OFFSET))(this);
		}

		::System::Void VertexWeights(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* A21FB2A41371718A, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* F9B36292DEA4C858, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* A096B8638B8E9B9C, ::System::Single& B6BD6C4599BF86BC, ::System::Single& A53B35B183BB71E2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_VERTEXWEIGHTS_OFFSET))(this, A21FB2A41371718A, F9B36292DEA4C858, A096B8638B8E9B9C, B6BD6C4599BF86BC, A53B35B183BB71E2);
		}

		::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* TopLeftRegion(::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* E587D55EBA43B803)
		{
			return ((::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_TOPLEFTREGION_OFFSET))(this, E587D55EBA43B803);
		}

		::System::Void Tessellate(::UnityEngine::Rendering::Universal::LibTessDotNet::WindingRule F169072E05B5D4D6, ::UnityEngine::Rendering::Universal::LibTessDotNet::ElementType A412C32D4CEA2DF1, ::System::Int32 BF2EEE8F73652304, ::UnityEngine::Rendering::Universal::LibTessDotNet::CombineCallback* F73ED0E01F547244)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::WindingRule, ::UnityEngine::Rendering::Universal::LibTessDotNet::ElementType, ::System::Int32, ::UnityEngine::Rendering::Universal::LibTessDotNet::CombineCallback*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_TESSELLATE_OFFSET))(this, F169072E05B5D4D6, A412C32D4CEA2DF1, BF2EEE8F73652304, F73ED0E01F547244);
		}

		::System::Void FixUpperEdge(::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* E587D55EBA43B803, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* BEE9D40AC09D96BF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_FIXUPPEREDGE_OFFSET))(this, E587D55EBA43B803, BEE9D40AC09D96BF);
		}

		::System::Void InitEdgeDict()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_INITEDGEDICT_OFFSET))(this);
		}

		::Il2CppArray<::System::Int32>* get_Elements()
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_GET_ELEMENTS_OFFSET))(this);
		}

		::System::Void Tessellate_1(::UnityEngine::Rendering::Universal::LibTessDotNet::WindingRule F169072E05B5D4D6, ::UnityEngine::Rendering::Universal::LibTessDotNet::ElementType A412C32D4CEA2DF1, ::System::Int32 BF2EEE8F73652304)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::WindingRule, ::UnityEngine::Rendering::Universal::LibTessDotNet::ElementType, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_TESSELLATE_1_OFFSET))(this, F169072E05B5D4D6, A412C32D4CEA2DF1, BF2EEE8F73652304);
		}

		::System::Void ConnectLeftDegenerate(::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* E7C5FF976C43B475, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* F6C1AB1AA3DF1E5B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_CONNECTLEFTDEGENERATE_OFFSET))(this, E7C5FF976C43B475, F6C1AB1AA3DF1E5B);
		}

		::System::Void FinishRegion(::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* E587D55EBA43B803)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_FINISHREGION_OFFSET))(this, E587D55EBA43B803);
		}

		::System::Void DiscardExterior()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_DISCARDEXTERIOR_OFFSET))(this);
		}

		::System::Boolean CheckForIntersect(::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* E7C5FF976C43B475)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_CHECKFORINTERSECT_OFFSET))(this, E7C5FF976C43B475);
		}

		::System::Void ComputeWinding(::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* E587D55EBA43B803)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_COMPUTEWINDING_OFFSET))(this, E587D55EBA43B803);
		}

		::System::Void GetIntersectData(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* A21FB2A41371718A, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* B55E7A69E027DA98, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* F6F81A66324370BC, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* A89B83B3BA97AAFB, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* BAF24159457E69BF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_GETINTERSECTDATA_OFFSET))(this, A21FB2A41371718A, B55E7A69E027DA98, F6F81A66324370BC, A89B83B3BA97AAFB, BAF24159457E69BF);
		}

		::System::Void WalkDirtyRegions(::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* E7C5FF976C43B475)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_WALKDIRTYREGIONS_OFFSET))(this, E7C5FF976C43B475);
		}

		::System::Void TessellateInterior()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_TESSELLATEINTERIOR_OFFSET))(this);
		}

		::System::Void OutputPolymesh(::UnityEngine::Rendering::Universal::LibTessDotNet::ElementType A412C32D4CEA2DF1, ::System::Int32 BF2EEE8F73652304)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::ElementType, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_OUTPUTPOLYMESH_OFFSET))(this, A412C32D4CEA2DF1, BF2EEE8F73652304);
		}

		::System::Void ComputeInterior()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_COMPUTEINTERIOR_OFFSET))(this);
		}

		::System::Single SignedArea(::Il2CppArray<::UnityEngine::Rendering::Universal::LibTessDotNet::ContourVertex>* F283C7E903021598)
		{
			return ((::System::Single(*)(::PVOID, ::Il2CppArray<::UnityEngine::Rendering::Universal::LibTessDotNet::ContourVertex>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_SIGNEDAREA_OFFSET))(this, F283C7E903021598);
		}

		::System::Void InitPriorityQ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_INITPRIORITYQ_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* TopRightRegion(::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* E587D55EBA43B803)
		{
			return ((::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_TOPRIGHTREGION_OFFSET))(this, E587D55EBA43B803);
		}

		::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* AddRegionBelow(::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* BE7125B162A0AED4, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* EC8B27D2469178FE)
		{
			return ((::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_ADDREGIONBELOW_OFFSET))(this, BE7125B162A0AED4, EC8B27D2469178FE);
		}

		::System::Void AddContour_1(::Il2CppArray<::UnityEngine::Rendering::Universal::LibTessDotNet::ContourVertex>* F283C7E903021598)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Rendering::Universal::LibTessDotNet::ContourVertex>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_ADDCONTOUR_1_OFFSET))(this, F283C7E903021598);
		}

		::System::Void RemoveDegenerateEdges()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_REMOVEDEGENERATEEDGES_OFFSET))(this);
		}

		::System::Void SweepEvent(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* F6C1AB1AA3DF1E5B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_SWEEPEVENT_OFFSET))(this, F6C1AB1AA3DF1E5B);
		}

		::System::Void ConnectLeftVertex(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex* F6C1AB1AA3DF1E5B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Vertex*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_CONNECTLEFTVERTEX_OFFSET))(this, F6C1AB1AA3DF1E5B);
		}

		::System::Void DeleteRegion(::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* E587D55EBA43B803)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_DELETEREGION_OFFSET))(this, E587D55EBA43B803);
		}

		::System::Void SpliceMergeVertices(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* A3AF7F52B703F648, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* B9AFE2B0F70FF785)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_SPLICEMERGEVERTICES_OFFSET))(this, A3AF7F52B703F648, B9AFE2B0F70FF785);
		}

		::System::Void TessellateMonoRegion(::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Face* E33D51F6DC48CDCC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Face*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_TESSELLATEMONOREGION_OFFSET))(this, E33D51F6DC48CDCC);
		}

		::System::Void RemoveDegenerateFaces()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_REMOVEDEGENERATEFACES_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge* FinishLeftRegions(::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* EAB727182EB6EB48, ::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* FA2A586C407FC710)
		{
			return ((::UnityEngine::Rendering::Universal::LibTessDotNet::MeshUtils_Edge*(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*, ::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_FINISHLEFTREGIONS_OFFSET))(this, EAB727182EB6EB48, FA2A586C407FC710);
		}

		::System::Int32 get_ElementCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_GET_ELEMENTCOUNT_OFFSET))(this);
		}

		::System::Void ComputeNormal(::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3& A6D28D27DB4665E4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_COMPUTENORMAL_OFFSET))(this, A6D28D27DB4665E4);
		}

		::Il2CppArray<::UnityEngine::Rendering::Universal::LibTessDotNet::ContourVertex>* get_Vertices()
		{
			return ((::Il2CppArray<::UnityEngine::Rendering::Universal::LibTessDotNet::ContourVertex>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_GET_VERTICES_OFFSET))(this);
		}

		::System::Boolean EdgeLeq(::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* B7D0DC253295DE37, ::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion* BC8693C7BB783CDE)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*, ::UnityEngine::Rendering::Universal::LibTessDotNet::Tess_ActiveRegion*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_EDGELEQ_OFFSET))(this, B7D0DC253295DE37, BC8693C7BB783CDE);
		}

		::System::Void SetWindingNumber(::System::Int32 E195662459BB85EA, ::System::Boolean A9F1B4EA3B5AE6B5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_TESS_SETWINDINGNUMBER_OFFSET))(this, E195662459BB85EA, A9F1B4EA3B5AE6B5);
		}
	};
}
