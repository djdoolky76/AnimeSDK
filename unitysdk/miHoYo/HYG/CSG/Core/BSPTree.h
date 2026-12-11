#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/CSG/Core/BSPTree_BooleanOperation.h"
#include "unitysdk/miHoYo/HYG/CSG/Core/Polygon.h"
#include "unitysdk/miHoYo/HYG/CSG/Core/Vertex_AttributesMask.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

class B1A5745817836542;
class F6B04DDE534EB300;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }

#define MIHOYO_HYG_CSG_CORE_BSPTREE_ALLBSPPOLYGONS_OFFSET UNITYSDK_OFFSET(0xB3C3D80)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_ALLPOLYGONS_OFFSET UNITYSDK_OFFSET(0xB3C7CE0)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_BUILD_OFFSET UNITYSDK_OFFSET(0xB3C3F20)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_CLIPPOLYGONS_OFFSET UNITYSDK_OFFSET(0xB3C8C10)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_CLIPTO_OFFSET UNITYSDK_OFFSET(0xB3C5CE0)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_CLONE_OFFSET UNITYSDK_OFFSET(0xB3C80A0)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_DEALLOCATE_OFFSET UNITYSDK_OFFSET(0xB3C42F0)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_FILLORIGINALPOLYGONS_OFFSET UNITYSDK_OFFSET(0xB3C5E80)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_GET_HASBEENBVHACCELERATED_OFFSET UNITYSDK_OFFSET(0xB3C3590)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_GET_HASDISJOINTPOLYGONS_OFFSET UNITYSDK_OFFSET(0xB3C35B0)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_GET_HASINTERSECTPOLYGONS_OFFSET UNITYSDK_OFFSET(0xB3C8BE0)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_GET_HASRETAINEDPOLYGONS_OFFSET UNITYSDK_OFFSET(0xB3C3F00)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xB3C8BB0)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_GET_SUPPORTBVHACCELERATION_OFFSET UNITYSDK_OFFSET(0xB3C6230)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_INSERTPOLYGONS_OFFSET UNITYSDK_OFFSET(0xB3C5DA0)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_INTERSECT_OFFSET UNITYSDK_OFFSET(0xB3C93E0)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_INVERT_OFFSET UNITYSDK_OFFSET(0xB3C45E0)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_PREBUILD_OFFSET UNITYSDK_OFFSET(0xB3C37A0)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_REALLOCATEBVHPOLYGONS_OFFSET UNITYSDK_OFFSET(0xB3C4040)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_REALLOCATERETAINDEDPOLYGONS_OFFSET UNITYSDK_OFFSET(0xB3C35D0)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_REALLOCATEROOTNODE_OFFSET UNITYSDK_OFFSET(0xB3C3C00)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_SUBTRACT_OFFSET UNITYSDK_OFFSET(0xB3C8CE0)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_TOMESH_OFFSET UNITYSDK_OFFSET(0xB3C6240)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_TRYAPPLYBVHACCELERATION_OFFSET UNITYSDK_OFFSET(0xB3C4C30)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_TRYFILTERPOLYGONSFORBOOLEANOP_OFFSET UNITYSDK_OFFSET(0xB3C27F0)
#define MIHOYO_HYG_CSG_CORE_BSPTREE_UNION_OFFSET UNITYSDK_OFFSET(0xB3C4690)
#define MIHOYO_HYG_CSG_CORE_BSPTREE__CTOR_OFFSET UNITYSDK_OFFSET(0xB3C8C00)

namespace miHoYo::HYG::CSG::Core
{
	inline static constexpr unsigned int BSPTree_TypeDefinitionIndex = 7407;

	class BSPTree : public ::System::Object
	{
	public:
		// static const ::System::Int32 MaxSectionIndex = 0xFFFF; // 0x0
		::F6B04DDE534EB300* bvh; // 0x10
		::B1A5745817836542* rootNode; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* originalPolygons; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* retainedPolygons; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* intersectPolygonsAfterBVH; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* disjointPolygonsAfterBVH; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE__CTOR_OFFSET))(this);
		}

		static ::System::Void TryFilterPolygonsForBooleanOp(::miHoYo::HYG::CSG::Core::BSPTree* AFCA99D64D1661F2, ::miHoYo::HYG::CSG::Core::BSPTree* F80D0E884F6BF686, ::miHoYo::HYG::CSG::Core::BSPTree_BooleanOperation FAAB27260994B4E4)
		{
			return ((::System::Void(*)(::miHoYo::HYG::CSG::Core::BSPTree*, ::miHoYo::HYG::CSG::Core::BSPTree*, ::miHoYo::HYG::CSG::Core::BSPTree_BooleanOperation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_TRYFILTERPOLYGONSFORBOOLEANOP_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686, FAAB27260994B4E4);
		}

		::System::Void Prebuild(::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* B49735ADF55E41C3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_PREBUILD_OFFSET))(this, B49735ADF55E41C3);
		}

		::System::Void ReallocateRetaindedPolygons()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_REALLOCATERETAINDEDPOLYGONS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* AllBSPPolygons()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_ALLBSPPOLYGONS_OFFSET))(this);
		}

		::System::Boolean get_HasRetainedPolygons()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_GET_HASRETAINEDPOLYGONS_OFFSET))(this);
		}

		::System::Void Build(::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* B49735ADF55E41C3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_BUILD_OFFSET))(this, B49735ADF55E41C3);
		}

		::System::Void ReallocateBVHPolygons()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_REALLOCATEBVHPOLYGONS_OFFSET))(this);
		}

		::System::Void ReallocateRootNode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_REALLOCATEROOTNODE_OFFSET))(this);
		}

		::System::Void Invert()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_INVERT_OFFSET))(this);
		}

		::System::Void Union(::miHoYo::HYG::CSG::Core::BSPTree* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::CSG::Core::BSPTree*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_UNION_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void FillOriginalPolygons(::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* BBF0633549F8E249, ::System::Boolean A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_FILLORIGINALPOLYGONS_OFFSET))(this, BBF0633549F8E249, A6F8EE5307F4E857);
		}

		::System::Boolean get_SupportBVHAcceleration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_GET_SUPPORTBVHACCELERATION_OFFSET))(this);
		}

		::System::Boolean get_HasBeenBVHAccelerated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_GET_HASBEENBVHACCELERATED_OFFSET))(this);
		}

		::System::Void Deallocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_DEALLOCATE_OFFSET))(this);
		}

		::UnityEngine::Mesh* ToMesh(::UnityEngine::Matrix4x4 EA4FEE01AEB729D8, ::miHoYo::HYG::CSG::Core::Vertex_AttributesMask B28CF8DA30D5A267, ::System::Func_2<::miHoYo::HYG::CSG::Core::Polygon, ::System::Int32>* E22D9FD8296627FA)
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID, ::UnityEngine::Matrix4x4, ::miHoYo::HYG::CSG::Core::Vertex_AttributesMask, ::System::Func_2<::miHoYo::HYG::CSG::Core::Polygon, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_TOMESH_OFFSET))(this, EA4FEE01AEB729D8, B28CF8DA30D5A267, E22D9FD8296627FA);
		}

		::miHoYo::HYG::CSG::Core::BSPTree* Clone()
		{
			return ((::miHoYo::HYG::CSG::Core::BSPTree*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_CLONE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* AllPolygons()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_ALLPOLYGONS_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_GET_ISVALID_OFFSET))(this);
		}

		::System::Boolean get_HasIntersectPolygons()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_GET_HASINTERSECTPOLYGONS_OFFSET))(this);
		}

		::System::Void ClipTo(::miHoYo::HYG::CSG::Core::BSPTree* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::CSG::Core::BSPTree*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_CLIPTO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_HasDisjointPolygons()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_GET_HASDISJOINTPOLYGONS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* ClipPolygons(::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* B49735ADF55E41C3, ::System::Boolean FD9E78D057433147)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>*(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_CLIPPOLYGONS_OFFSET))(this, B49735ADF55E41C3, FD9E78D057433147);
		}

		static ::System::Void TryApplyBVHAcceleration(::miHoYo::HYG::CSG::Core::BSPTree* AFCA99D64D1661F2, ::miHoYo::HYG::CSG::Core::BSPTree* F80D0E884F6BF686)
		{
			return ((::System::Void(*)(::miHoYo::HYG::CSG::Core::BSPTree*, ::miHoYo::HYG::CSG::Core::BSPTree*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_TRYAPPLYBVHACCELERATION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}

		::System::Void Subtract(::miHoYo::HYG::CSG::Core::BSPTree* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::CSG::Core::BSPTree*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_SUBTRACT_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Intersect(::miHoYo::HYG::CSG::Core::BSPTree* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::CSG::Core::BSPTree*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_INTERSECT_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void InsertPolygons(::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* B49735ADF55E41C3, ::System::Boolean FD9E78D057433147)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_BSPTREE_INSERTPOLYGONS_OFFSET))(this, B49735ADF55E41C3, FD9E78D057433147);
		}
	};
}
