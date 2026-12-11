#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/SkewDirection.h"
#include "unitysdk/ChocDino/UIFX/SkewPivotBounds.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/TextAnchor.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/UIVertex.h"

namespace UnityEngine { class Mesh; }
namespace UnityEngine::UI { class Graphic; }
namespace UnityEngine::UI { class VertexHelper; }

#define CHOCDINO_UIFX_VERTEXSKEW_BUILDMATRIX_OFFSET UNITYSDK_OFFSET(0xD80C5B0)
#define CHOCDINO_UIFX_VERTEXSKEW_FORCEVERTICESUPDATE_OFFSET UNITYSDK_OFFSET(0xD80C3B0)
#define CHOCDINO_UIFX_VERTEXSKEW_GETANCHORPOSITIONFORBOUNDS_OFFSET UNITYSDK_OFFSET(0xD80C8F0)
#define CHOCDINO_UIFX_VERTEXSKEW_GETBOUNDS_1_OFFSET UNITYSDK_OFFSET(0xD80CFE0)
#define CHOCDINO_UIFX_VERTEXSKEW_GETBOUNDS_OFFSET UNITYSDK_OFFSET(0xD80CE60)
#define CHOCDINO_UIFX_VERTEXSKEW_GET_ANGLE_OFFSET UNITYSDK_OFFSET(0xD80C9B0)
#define CHOCDINO_UIFX_VERTEXSKEW_GET_BOUNDSMAX_OFFSET UNITYSDK_OFFSET(0xD80C9C0)
#define CHOCDINO_UIFX_VERTEXSKEW_GET_BOUNDSMIN_OFFSET UNITYSDK_OFFSET(0xD80C280)
#define CHOCDINO_UIFX_VERTEXSKEW_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xD80CFD0)
#define CHOCDINO_UIFX_VERTEXSKEW_GET_GRAPHICCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD80CF20)
#define CHOCDINO_UIFX_VERTEXSKEW_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xD80C4A0)
#define CHOCDINO_UIFX_VERTEXSKEW_GET_PIVOTBOUNDS_OFFSET UNITYSDK_OFFSET(0xD80C5A0)
#define CHOCDINO_UIFX_VERTEXSKEW_GET_PIVOTPOINT_OFFSET UNITYSDK_OFFSET(0xD80CE40)
#define CHOCDINO_UIFX_VERTEXSKEW_GET_PIVOT_OFFSET UNITYSDK_OFFSET(0xD80CBF0)
#define CHOCDINO_UIFX_VERTEXSKEW_GET_STRENGTH_OFFSET UNITYSDK_OFFSET(0xD80CFC0)
#define CHOCDINO_UIFX_VERTEXSKEW_MODIFYMESH_1_OFFSET UNITYSDK_OFFSET(0xD80D510)
#define CHOCDINO_UIFX_VERTEXSKEW_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0xD80D4B0)
#define CHOCDINO_UIFX_VERTEXSKEW_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD80C9E0)
#define CHOCDINO_UIFX_VERTEXSKEW_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD80D140)
#define CHOCDINO_UIFX_VERTEXSKEW_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD80C4B0)
#define CHOCDINO_UIFX_VERTEXSKEW_SET_ANGLE_OFFSET UNITYSDK_OFFSET(0xD80D230)
#define CHOCDINO_UIFX_VERTEXSKEW_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xD80D370)
#define CHOCDINO_UIFX_VERTEXSKEW_SET_OFFSET_OFFSET UNITYSDK_OFFSET(0xD80CAD0)
#define CHOCDINO_UIFX_VERTEXSKEW_SET_PIVOTBOUNDS_OFFSET UNITYSDK_OFFSET(0xD80CC00)
#define CHOCDINO_UIFX_VERTEXSKEW_SET_PIVOT_OFFSET UNITYSDK_OFFSET(0xD80C2A0)
#define CHOCDINO_UIFX_VERTEXSKEW_SET_STRENGTH_OFFSET UNITYSDK_OFFSET(0xD80CD10)
#define CHOCDINO_UIFX_VERTEXSKEW__CTOR_OFFSET UNITYSDK_OFFSET(0xD80D480)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int VertexSkew_TypeDefinitionIndex = 57913;

	class VertexSkew : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		::ChocDino::UIFX::SkewPivotBounds _pivotBounds; // 0x20
		::UnityEngine::TextAnchor _pivot; // 0x24
		::ChocDino::UIFX::SkewDirection _direction; // 0x28
		::System::Single _angle; // 0x2C
		::System::Single _offset; // 0x30
		::System::Single _strength; // 0x34
		::UnityEngine::Matrix4x4 _matrix; // 0x38
		::UnityEngine::Vector3 _boundsMin; // 0x78
		::UnityEngine::Vector3 _boundsMax; // 0x84
		::UnityEngine::Vector3 _pivotPoint; // 0x90
		::System::Byte _padding0[0x4];
		::UnityEngine::UI::Graphic* _graphic; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_BoundsMin()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_GET_BOUNDSMIN_OFFSET))(this);
		}

		::System::Void set_Pivot(::UnityEngine::TextAnchor E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextAnchor))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_SET_PIVOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Offset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_GET_OFFSET_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_ONENABLE_OFFSET))(this);
		}

		::ChocDino::UIFX::SkewPivotBounds get_PivotBounds()
		{
			return ((::ChocDino::UIFX::SkewPivotBounds(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_GET_PIVOTBOUNDS_OFFSET))(this);
		}

		::System::Void BuildMatrix()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_BUILDMATRIX_OFFSET))(this);
		}

		::System::Single get_Angle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_GET_ANGLE_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_BoundsMax()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_GET_BOUNDSMAX_OFFSET))(this);
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void set_Offset(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_SET_OFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::TextAnchor get_Pivot()
		{
			return ((::UnityEngine::TextAnchor(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_GET_PIVOT_OFFSET))(this);
		}

		::System::Void set_PivotBounds(::ChocDino::UIFX::SkewPivotBounds E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::SkewPivotBounds))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_SET_PIVOTBOUNDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Strength(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_SET_STRENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_PivotPoint()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_GET_PIVOTPOINT_OFFSET))(this);
		}

		static ::System::Void GetBounds(::Il2CppArray<::UnityEngine::UIVertex>* EA22924C70403BEB, ::UnityEngine::Vector3& B04B9FAB8C0083C9, ::UnityEngine::Vector3& BE5CF0C79E86B7E6)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::UIVertex>*, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_GETBOUNDS_OFFSET))(EA22924C70403BEB, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		::UnityEngine::UI::Graphic* get_GraphicComponent()
		{
			return ((::UnityEngine::UI::Graphic*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_GET_GRAPHICCOMPONENT_OFFSET))(this);
		}

		::System::Single get_Strength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_GET_STRENGTH_OFFSET))(this);
		}

		::ChocDino::UIFX::SkewDirection get_Direction()
		{
			return ((::ChocDino::UIFX::SkewDirection(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_GET_DIRECTION_OFFSET))(this);
		}

		static ::System::Void GetBounds_1(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07, ::UnityEngine::Vector3& B04B9FAB8C0083C9, ::UnityEngine::Vector3& BE5CF0C79E86B7E6)
		{
			return ((::System::Void(*)(::UnityEngine::UI::VertexHelper*, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_GETBOUNDS_1_OFFSET))(BF7991EF274D9E07, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		::System::Void ForceVerticesUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_FORCEVERTICESUPDATE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_ONDISABLE_OFFSET))(this);
		}

		::System::Void set_Angle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_SET_ANGLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Direction(::ChocDino::UIFX::SkewDirection E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::SkewDirection))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_SET_DIRECTION_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::Vector3 GetAnchorPositionForBounds(::UnityEngine::TextAnchor B047D8644A566BBB, ::UnityEngine::Vector3 EAB37586FA9941D6, ::UnityEngine::Vector3 A092D7A5833A3AC8)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::TextAnchor, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_GETANCHORPOSITIONFORBOUNDS_OFFSET))(B047D8644A566BBB, EAB37586FA9941D6, A092D7A5833A3AC8);
		}

		::System::Void ModifyMesh(::UnityEngine::Mesh* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_MODIFYMESH_OFFSET))(this, F4EB4AC59F63464E);
		}

		::System::Void ModifyMesh_1(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEW_MODIFYMESH_1_OFFSET))(this, BF7991EF274D9E07);
		}
	};
}
