#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/CSG/Core/Plane.h"
#include "unitysdk/miHoYo/HYG/CSG/Core/Vertex.h"
#include "unitysdk/E85C75CCC3D46B00.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

class F6B04DDE534EB300;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_CSG_CORE_POLYGON_CLONE_OFFSET UNITYSDK_OFFSET(0x989C110)
#define MIHOYO_HYG_CSG_CORE_POLYGON_COMPUTELINEINTERVALONPLANEINTERSECTION_OFFSET UNITYSDK_OFFSET(0x989BD30)
#define MIHOYO_HYG_CSG_CORE_POLYGON_DEALLOCATE_OFFSET UNITYSDK_OFFSET(0x989B440)
#define MIHOYO_HYG_CSG_CORE_POLYGON_FILLVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x989C460)
#define MIHOYO_HYG_CSG_CORE_POLYGON_FLIP_OFFSET UNITYSDK_OFFSET(0x989AA20)
#define MIHOYO_HYG_CSG_CORE_POLYGON_GET_BOUNDS_OFFSET UNITYSDK_OFFSET(0x989B5C0)
#define MIHOYO_HYG_CSG_CORE_POLYGON_GET_CENTROID_OFFSET UNITYSDK_OFFSET(0x989EF50)
#define MIHOYO_HYG_CSG_CORE_POLYGON_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x989AFD0)
#define MIHOYO_HYG_CSG_CORE_POLYGON_INTERSECT_OFFSET UNITYSDK_OFFSET(0x989B750)
#define MIHOYO_HYG_CSG_CORE_POLYGON_ISINSIDE_OFFSET UNITYSDK_OFFSET(0x989F020)
#define MIHOYO_HYG_CSG_CORE_POLYGON_RAYCASTASTRIANGLE_OFFSET UNITYSDK_OFFSET(0x989AFF0)
#define MIHOYO_HYG_CSG_CORE_POLYGON_RAYCAST_OFFSET UNITYSDK_OFFSET(0x989AB00)
#define MIHOYO_HYG_CSG_CORE_POLYGON__CCTOR_OFFSET UNITYSDK_OFFSET(0x989B730)
#define MIHOYO_HYG_CSG_CORE_POLYGON__CTOR_1_OFFSET UNITYSDK_OFFSET(0x989F2B0)
#define MIHOYO_HYG_CSG_CORE_POLYGON__CTOR_OFFSET UNITYSDK_OFFSET(0x989EBA0)

namespace miHoYo::HYG::CSG::Core
{
	inline static constexpr unsigned int Polygon_TypeDefinitionIndex = 21973;

	struct alignas(8) Polygon
	{
		static ::UnityEngine::Vector3* StaticGet_InsideDetectingRay()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(Polygon_TypeDefinitionIndex)->GetStaticField(0x6648, 1);
		}
		// static const ::System::Single IntersectAngleEpsilon; // 0x0
		::miHoYo::HYG::CSG::Core::Plane plane; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Vertex>* vertices; // 0x28
		::System::UInt16 sourceOperand; // 0x30
		::System::UInt16 sourceSubmesh; // 0x32

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_POLYGON__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::miHoYo::HYG::CSG::Core::Vertex BF834F5665C88EA2, ::miHoYo::HYG::CSG::Core::Vertex E127E220E7FA5ED0, ::miHoYo::HYG::CSG::Core::Vertex A9CF98C4ADA39894)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::CSG::Core::Vertex, ::miHoYo::HYG::CSG::Core::Vertex, ::miHoYo::HYG::CSG::Core::Vertex))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_POLYGON__CTOR_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0, A9CF98C4ADA39894);
		}

		::System::Void _ctor_1(::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Vertex>* A0E1C2D257577994, ::System::Boolean E2215FFC2E647B49)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Vertex>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_POLYGON__CTOR_1_OFFSET))(this, A0E1C2D257577994, E2215FFC2E647B49);
		}

		::System::Void Flip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_POLYGON_FLIP_OFFSET))(this);
		}

		::System::Boolean Raycast(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single& E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_POLYGON_RAYCAST_OFFSET))(this, A1E9FC52BB90CAF8, EB43923D60F530A4, E3528DD04464D710);
		}

		::System::Void Deallocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_POLYGON_DEALLOCATE_OFFSET))(this);
		}

		::E85C75CCC3D46B00 get_bounds()
		{
			return ((::E85C75CCC3D46B00(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_POLYGON_GET_BOUNDS_OFFSET))(this);
		}

		/*
		::System::Boolean Intersect(::miHoYo::HYG::CSG::Core::Polygon EA7DFFDE8620248D, ::System::Double E72FECB61FE6011E, ::System::Double A868A5ABBB0BBFDD)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::CSG::Core::Polygon, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_POLYGON_INTERSECT_OFFSET))(this, EA7DFFDE8620248D, E72FECB61FE6011E, A868A5ABBB0BBFDD);
		}
		*/

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_POLYGON_GET_ISVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::CSG::Core::Polygon Clone()
		{
			return ((::miHoYo::HYG::CSG::Core::Polygon(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_POLYGON_CLONE_OFFSET))(this);
		}
		*/

		/*
		static ::System::Void FillVertexData(::miHoYo::HYG::CSG::Core::Polygon E2FC46DE1DFBD8F5, ::UnityEngine::Matrix4x4 EA4FEE01AEB729D8, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* F66EC6071CB679A3, ::System::Collections::Generic::List_1<::System::Int32>* E4B0F5CD534E0F2E, ::System::Int32& A043893A2597A89D, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A3DDEEC5E6400B34, ::UnityEngine::Vector3 FBFA920A2E235130, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>* F1875081A71D80D5, ::UnityEngine::Vector4 B8DF6AF28B8340DA, ::System::Collections::Generic::List_1<::UnityEngine::Color>* F9854C9EC14173F7, ::UnityEngine::Color A3E8CDC3A0AFFB18, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* F87CF7A1DD361F6E, ::UnityEngine::Vector2 F05A841F897B079C, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* A6D92E2E3792AC9E, ::UnityEngine::Vector2 FFF771F99F8CF931, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* B226EE9F91CDCB21, ::UnityEngine::Vector2 E1442E1BD8141C76, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* AD80471340B8F956, ::UnityEngine::Vector2 F507E41AEF3EC7D8)
		{
			return ((::System::Void(*)(::miHoYo::HYG::CSG::Core::Polygon, ::UnityEngine::Matrix4x4, ::UnityEngine::Quaternion, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Int32&, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>*, ::UnityEngine::Vector4, ::System::Collections::Generic::List_1<::UnityEngine::Color>*, ::UnityEngine::Color, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::UnityEngine::Vector2, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::UnityEngine::Vector2, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::UnityEngine::Vector2, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_POLYGON_FILLVERTEXDATA_OFFSET))(E2FC46DE1DFBD8F5, EA4FEE01AEB729D8, B2FCE2F5AE4B192B, F66EC6071CB679A3, E4B0F5CD534E0F2E, A043893A2597A89D, A3DDEEC5E6400B34, FBFA920A2E235130, F1875081A71D80D5, B8DF6AF28B8340DA, F9854C9EC14173F7, A3E8CDC3A0AFFB18, F87CF7A1DD361F6E, F05A841F897B079C, A6D92E2E3792AC9E, FFF771F99F8CF931, B226EE9F91CDCB21, E1442E1BD8141C76, AD80471340B8F956, F507E41AEF3EC7D8);
		}
		*/

		static ::System::Boolean RaycastAsTriangle(::UnityEngine::Vector3 F0CA800FEF183053, ::UnityEngine::Vector3 B85943F189C5AAA7, ::UnityEngine::Vector3 E5DBE49FC4A4B7E6, ::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single& E3528DD04464D710, ::System::Double BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single&, ::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_POLYGON_RAYCASTASTRIANGLE_OFFSET))(F0CA800FEF183053, B85943F189C5AAA7, E5DBE49FC4A4B7E6, A1E9FC52BB90CAF8, EB43923D60F530A4, E3528DD04464D710, BBF52050894F2E54);
		}

		::UnityEngine::Vector3 get_centroid()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_POLYGON_GET_CENTROID_OFFSET))(this);
		}

		/*
		::System::Boolean IsInside(::F6B04DDE534EB300* AAC825FFD433F299, ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* BDA07D5C8C9BC074)
		{
			return ((::System::Boolean(*)(::PVOID, ::F6B04DDE534EB300*, ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_POLYGON_ISINSIDE_OFFSET))(this, AAC825FFD433F299, BDA07D5C8C9BC074);
		}
		*/

		/*
		static ::System::Boolean ComputeLineIntervalOnPlaneIntersection(::miHoYo::HYG::CSG::Core::Polygon E2FC46DE1DFBD8F5, ::miHoYo::HYG::CSG::Core::Plane EFCA5720F50E1908, ::UnityEngine::Vector3 E09AF0D649C991A7, ::System::Single& B04B9FAB8C0083C9, ::System::Single& BE5CF0C79E86B7E6)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::CSG::Core::Polygon, ::miHoYo::HYG::CSG::Core::Plane, ::UnityEngine::Vector3, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_POLYGON_COMPUTELINEINTERVALONPLANEINTERSECTION_OFFSET))(E2FC46DE1DFBD8F5, EFCA5720F50E1908, E09AF0D649C991A7, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}
		*/
	};
}
