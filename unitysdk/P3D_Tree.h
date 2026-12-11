#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Ray.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class P3D_Node;
class P3D_Result;
class P3D_Triangle;
class P3D_Vertex;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Transform; }

#define P3D_TREE_ADDTOPOTENTIALS_OFFSET UNITYSDK_OFFSET(0xC444760)
#define P3D_TREE_ADDTORESULTS_1_OFFSET UNITYSDK_OFFSET(0xC445080)
#define P3D_TREE_ADDTORESULTS_OFFSET UNITYSDK_OFFSET(0xC4459F0)
#define P3D_TREE_BEGINSEARCHBETWEEN_OFFSET UNITYSDK_OFFSET(0xC444080)
#define P3D_TREE_BEGINSEARCHDISTANCE_OFFSET UNITYSDK_OFFSET(0xC445290)
#define P3D_TREE_CLEARRESULTS_OFFSET UNITYSDK_OFFSET(0xC444E50)
#define P3D_TREE_CLEAR_OFFSET UNITYSDK_OFFSET(0xC446020)
#define P3D_TREE_CONSTRUCTNODES_OFFSET UNITYSDK_OFFSET(0xC445BE0)
#define P3D_TREE_EXTRACTTRIANGLES_OFFSET UNITYSDK_OFFSET(0xC4436D0)
#define P3D_TREE_EXTRACTVERTICES_OFFSET UNITYSDK_OFFSET(0xC4423E0)
#define P3D_TREE_FINDBETWEENALL_OFFSET UNITYSDK_OFFSET(0xC444B50)
#define P3D_TREE_FINDBETWEENNEAREST_OFFSET UNITYSDK_OFFSET(0xC446CB0)
#define P3D_TREE_FINDFRONTINAREAALL_OFFSET UNITYSDK_OFFSET(0xC446390)
#define P3D_TREE_FINDFRONTINSPHEREALL_OFFSET UNITYSDK_OFFSET(0xC447CB0)
#define P3D_TREE_FINDFRONTNEARESTINAREA_OFFSET UNITYSDK_OFFSET(0xC4472F0)
#define P3D_TREE_FINDINAREAALL_OFFSET UNITYSDK_OFFSET(0xC448320)
#define P3D_TREE_FINDNEARESTINAREAALL_OFFSET UNITYSDK_OFFSET(0xC447820)
#define P3D_TREE_FINDNEAREST_OFFSET UNITYSDK_OFFSET(0xC446FF0)
#define P3D_TREE_FINDPERPENDICULARALL_OFFSET UNITYSDK_OFFSET(0xC446760)
#define P3D_TREE_FINDPERPENDICULARNEAREST_OFFSET UNITYSDK_OFFSET(0xC448000)
#define P3D_TREE_GETRESULT_OFFSET UNITYSDK_OFFSET(0xC446A80)
#define P3D_TREE_GET_DEBUGNODES_OFFSET UNITYSDK_OFFSET(0xC448650)
#define P3D_TREE_GET_DEBUGTRIANGLES_OFFSET UNITYSDK_OFFSET(0xC442280)
#define P3D_TREE_GET_ISREADY_OFFSET UNITYSDK_OFFSET(0xC444B30)
#define P3D_TREE_GET_TEMPINSTANCE_OFFSET UNITYSDK_OFFSET(0xC446C10)
#define P3D_TREE_GET_VERTICES_OFFSET UNITYSDK_OFFSET(0xC446730)
#define P3D_TREE_PACK_1_OFFSET UNITYSDK_OFFSET(0xC4428E0)
#define P3D_TREE_PACK_OFFSET UNITYSDK_OFFSET(0xC445D70)
#define P3D_TREE_SEARCHBETWEEN_OFFSET UNITYSDK_OFFSET(0xC444270)
#define P3D_TREE_SEARCHDISTANCE_OFFSET UNITYSDK_OFFSET(0xC4453F0)
#define P3D_TREE_SEARCHINSPHERE_OFFSET UNITYSDK_OFFSET(0xC4444F0)
#define P3D_TREE_SETMESH_1_OFFSET UNITYSDK_OFFSET(0xC445800)
#define P3D_TREE_SETMESH_OFFSET UNITYSDK_OFFSET(0xC445630)
#define P3D_TREE_SORTTRIANGLES_OFFSET UNITYSDK_OFFSET(0xC442BF0)
#define P3D_TREE_SORTTRIANGLE_OFFSET UNITYSDK_OFFSET(0xC443530)
#define P3D_TREE__CCTOR_OFFSET UNITYSDK_OFFSET(0xC442290)
#define P3D_TREE__CTOR_OFFSET UNITYSDK_OFFSET(0xC444950)

inline static constexpr unsigned int P3D_Tree_TypeDefinitionIndex = 12949;

class P3D_Tree : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::P3D_Triangle*>** StaticGet_potentials()
	{
		return (::System::Collections::Generic::List_1<::P3D_Triangle*>**)Il2CppClass::FromTypeDefinitionIndex(P3D_Tree_TypeDefinitionIndex)->GetStaticField(0xF1A8, 2);
	}
	static ::P3D_Tree** StaticGet_tempInstance()
	{
		return (::P3D_Tree**)Il2CppClass::FromTypeDefinitionIndex(P3D_Tree_TypeDefinitionIndex)->GetStaticField(0xF1B0, 2);
	}
	static ::System::Collections::Generic::List_1<::P3D_Result*>** StaticGet_results()
	{
		return (::System::Collections::Generic::List_1<::P3D_Result*>**)Il2CppClass::FromTypeDefinitionIndex(P3D_Tree_TypeDefinitionIndex)->GetStaticField(0xF1B8, 2);
	}
	::System::Collections::Generic::List_1<::P3D_Triangle*>* triangles; // 0x10
	::UnityEngine::Mesh* mesh; // 0x18
	::System::Collections::Generic::List_1<::P3D_Node*>* nodes; // 0x20
	::System::Collections::Generic::List_1<::P3D_Vertex*>* vertices; // 0x28
	::System::Int32 subMeshIndex; // 0x30
	::System::Int32 vertexCount; // 0x34

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + P3D_TREE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_TREE__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::P3D_Triangle*>* get_DebugTriangles()
	{
		return ((::System::Collections::Generic::List_1<::P3D_Triangle*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_TREE_GET_DEBUGTRIANGLES_OFFSET))(this);
	}

	::System::Void ExtractVertices()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_TREE_EXTRACTVERTICES_OFFSET))(this);
	}

	::System::Void SortTriangles(::System::Int32 B50D1E951C6D198C, ::System::Int32 E82EB4B301687A08)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_TREE_SORTTRIANGLES_OFFSET))(this, B50D1E951C6D198C, E82EB4B301687A08);
	}

	::System::Void ExtractTriangles()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_TREE_EXTRACTTRIANGLES_OFFSET))(this);
	}

	::System::Void BeginSearchBetween(::UnityEngine::Vector3 E4F2735CFD95E913, ::UnityEngine::Vector3 AABE2BB0F0155BBA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + P3D_TREE_BEGINSEARCHBETWEEN_OFFSET))(this, E4F2735CFD95E913, AABE2BB0F0155BBA);
	}

	::System::Void SearchInSphere(::P3D_Node* B689296A1EA608B3, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single AD4685B9D31C01D3)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_Node*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + P3D_TREE_SEARCHINSPHERE_OFFSET))(this, B689296A1EA608B3, F9EF1CDB5AE4F0DF, AD4685B9D31C01D3);
	}

	::System::Boolean get_IsReady()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_TREE_GET_ISREADY_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::P3D_Result*>* FindBetweenAll(::UnityEngine::Vector3 E4F2735CFD95E913, ::UnityEngine::Vector3 AABE2BB0F0155BBA)
	{
		return ((::System::Collections::Generic::List_1<::P3D_Result*>*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + P3D_TREE_FINDBETWEENALL_OFFSET))(this, E4F2735CFD95E913, AABE2BB0F0155BBA);
	}

	::System::Void BeginSearchDistance(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single BC2D030EAD3975DE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + P3D_TREE_BEGINSEARCHDISTANCE_OFFSET))(this, F9EF1CDB5AE4F0DF, BC2D030EAD3975DE);
	}

	::System::Void SetMesh(::UnityEngine::GameObject* ACD87A545B888497, ::System::Int32 F65A647018CB24A5, ::System::Boolean E6C7F3833889785D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + P3D_TREE_SETMESH_OFFSET))(this, ACD87A545B888497, F65A647018CB24A5, E6C7F3833889785D);
	}

	::System::Void AddToResults(::P3D_Triangle* A143ECDD7451669E, ::UnityEngine::Vector3 AE4C8D3DB536721E)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_Triangle*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + P3D_TREE_ADDTORESULTS_OFFSET))(this, A143ECDD7451669E, AE4C8D3DB536721E);
	}

	::System::Void ConstructNodes()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_TREE_CONSTRUCTNODES_OFFSET))(this);
	}

	::System::Void SortTriangle(::P3D_Triangle* A143ECDD7451669E, ::System::Int32& B50D1E951C6D198C, ::System::Int32& E82EB4B301687A08, ::System::Boolean FE1243184E6F67C6)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_Triangle*, ::System::Int32&, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + P3D_TREE_SORTTRIANGLE_OFFSET))(this, A143ECDD7451669E, B50D1E951C6D198C, E82EB4B301687A08, FE1243184E6F67C6);
	}

	::System::Void SearchBetween(::P3D_Node* B689296A1EA608B3, ::UnityEngine::Ray A7F141E2602B4000, ::System::Single F4166908BE084656)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_Node*, ::UnityEngine::Ray, ::System::Single))((::PBYTE)hIl2Cpp + P3D_TREE_SEARCHBETWEEN_OFFSET))(this, B689296A1EA608B3, A7F141E2602B4000, F4166908BE084656);
	}

	::System::Void Pack(::P3D_Node* B689296A1EA608B3, ::System::Int32 B04B9FAB8C0083C9, ::System::Int32 BE5CF0C79E86B7E6)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_Node*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_TREE_PACK_OFFSET))(this, B689296A1EA608B3, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
	}

	::System::Void SetMesh_1(::UnityEngine::Mesh* FDB909E0C05F453C, ::System::Int32 AF95637383C1B947, ::System::Boolean E6C7F3833889785D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + P3D_TREE_SETMESH_1_OFFSET))(this, FDB909E0C05F453C, AF95637383C1B947, E6C7F3833889785D);
	}

	::System::Collections::Generic::HashSet_1<::P3D_Vertex*>* FindFrontInAreaAll(::UnityEngine::Transform* A0FF83AB35BB9C40, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rect B2D1EA0CF498A058, ::UnityEngine::Vector3 FEDD841B8BCE5A0C)
	{
		return ((::System::Collections::Generic::HashSet_1<::P3D_Vertex*>*(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Camera*, ::UnityEngine::Rect, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + P3D_TREE_FINDFRONTINAREAALL_OFFSET))(this, A0FF83AB35BB9C40, F5E5245F24835D14, B2D1EA0CF498A058, FEDD841B8BCE5A0C);
	}

	::System::Void Pack_1(::System::Collections::Generic::Dictionary_2<::System::Int32, ::P3D_Vertex*>* EE72E7297527AD97, ::System::Int32 A49D34EC4D431153, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 FEC5F79BDC478F4F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::P3D_Vertex*>*, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + P3D_TREE_PACK_1_OFFSET))(this, EE72E7297527AD97, A49D34EC4D431153, E9B0D312D0999C8E, FEC5F79BDC478F4F);
	}

	::System::Collections::Generic::List_1<::P3D_Result*>* FindPerpendicularAll(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single F4166908BE084656)
	{
		return ((::System::Collections::Generic::List_1<::P3D_Result*>*(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + P3D_TREE_FINDPERPENDICULARALL_OFFSET))(this, F9EF1CDB5AE4F0DF, F4166908BE084656);
	}

	::P3D_Result* GetResult(::P3D_Triangle* A143ECDD7451669E, ::UnityEngine::Vector3 E7A5501C0A465A2F, ::System::Single BF9E30516A1B4A14)
	{
		return ((::P3D_Result*(*)(::PVOID, ::P3D_Triangle*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + P3D_TREE_GETRESULT_OFFSET))(this, A143ECDD7451669E, E7A5501C0A465A2F, BF9E30516A1B4A14);
	}

	::System::Void AddToResults_1(::P3D_Triangle* A143ECDD7451669E, ::UnityEngine::Vector3 E7A5501C0A465A2F, ::System::Single BF9E30516A1B4A14)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_Triangle*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + P3D_TREE_ADDTORESULTS_1_OFFSET))(this, A143ECDD7451669E, E7A5501C0A465A2F, BF9E30516A1B4A14);
	}

	::System::Void SearchDistance(::P3D_Node* B689296A1EA608B3, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single BC2D030EAD3975DE)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_Node*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + P3D_TREE_SEARCHDISTANCE_OFFSET))(this, B689296A1EA608B3, F9EF1CDB5AE4F0DF, BC2D030EAD3975DE);
	}

	::System::Void Clear()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_TREE_CLEAR_OFFSET))(this);
	}

	static ::P3D_Tree* get_TempInstance()
	{
		return ((::P3D_Tree*(*)())((::PBYTE)hIl2Cpp + P3D_TREE_GET_TEMPINSTANCE_OFFSET))();
	}

	::P3D_Result* FindBetweenNearest(::UnityEngine::Vector3 E4F2735CFD95E913, ::UnityEngine::Vector3 AABE2BB0F0155BBA)
	{
		return ((::P3D_Result*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + P3D_TREE_FINDBETWEENNEAREST_OFFSET))(this, E4F2735CFD95E913, AABE2BB0F0155BBA);
	}

	::P3D_Result* FindNearest(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single F4166908BE084656)
	{
		return ((::P3D_Result*(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + P3D_TREE_FINDNEAREST_OFFSET))(this, F9EF1CDB5AE4F0DF, F4166908BE084656);
	}

	::System::Collections::Generic::HashSet_1<::P3D_Vertex*>* FindFrontNearestInArea(::UnityEngine::Transform* A0FF83AB35BB9C40, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Vector2 FA9153B5B137683B, ::System::Single F4166908BE084656, ::UnityEngine::Vector3 FEDD841B8BCE5A0C)
	{
		return ((::System::Collections::Generic::HashSet_1<::P3D_Vertex*>*(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Camera*, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + P3D_TREE_FINDFRONTNEARESTINAREA_OFFSET))(this, A0FF83AB35BB9C40, F5E5245F24835D14, FA9153B5B137683B, F4166908BE084656, FEDD841B8BCE5A0C);
	}

	::System::Collections::Generic::List_1<::P3D_Vertex*>* get_Vertices()
	{
		return ((::System::Collections::Generic::List_1<::P3D_Vertex*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_TREE_GET_VERTICES_OFFSET))(this);
	}

	::System::Collections::Generic::HashSet_1<::P3D_Vertex*>* FindNearestInAreaAll(::UnityEngine::Transform* A0FF83AB35BB9C40, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Vector2 FA9153B5B137683B, ::System::Single F4166908BE084656)
	{
		return ((::System::Collections::Generic::HashSet_1<::P3D_Vertex*>*(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Camera*, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + P3D_TREE_FINDNEARESTINAREAALL_OFFSET))(this, A0FF83AB35BB9C40, F5E5245F24835D14, FA9153B5B137683B, F4166908BE084656);
	}

	::System::Collections::Generic::List_1<::P3D_Result*>* FindFrontInSphereAll(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 AF1500D8FA78AF01)
	{
		return ((::System::Collections::Generic::List_1<::P3D_Result*>*(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + P3D_TREE_FINDFRONTINSPHEREALL_OFFSET))(this, F9EF1CDB5AE4F0DF, AD4685B9D31C01D3, AF1500D8FA78AF01);
	}

	::P3D_Result* FindPerpendicularNearest(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single F4166908BE084656)
	{
		return ((::P3D_Result*(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + P3D_TREE_FINDPERPENDICULARNEAREST_OFFSET))(this, F9EF1CDB5AE4F0DF, F4166908BE084656);
	}

	::System::Collections::Generic::HashSet_1<::P3D_Vertex*>* FindInAreaAll(::UnityEngine::Transform* A0FF83AB35BB9C40, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rect B2D1EA0CF498A058)
	{
		return ((::System::Collections::Generic::HashSet_1<::P3D_Vertex*>*(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Camera*, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + P3D_TREE_FINDINAREAALL_OFFSET))(this, A0FF83AB35BB9C40, F5E5245F24835D14, B2D1EA0CF498A058);
	}

	::System::Void AddToPotentials(::P3D_Node* B689296A1EA608B3)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_Node*))((::PBYTE)hIl2Cpp + P3D_TREE_ADDTOPOTENTIALS_OFFSET))(this, B689296A1EA608B3);
	}

	::System::Void ClearResults()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_TREE_CLEARRESULTS_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::P3D_Node*>* get_DebugNodes()
	{
		return ((::System::Collections::Generic::List_1<::P3D_Node*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_TREE_GET_DEBUGNODES_OFFSET))(this);
	}
};
