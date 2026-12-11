#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/SkewDirection.h"
#include "unitysdk/ChocDino/UIFX/SkewPivotBounds.h"
#include "unitysdk/TMPro/TMP_MeshInfo.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/TextAnchor.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace TMPro { class TMP_SubMeshUI; }
namespace TMPro { class TMP_TextInfo; }
namespace TMPro { class TextMeshProUGUI; }
namespace UnityEngine { class Object; }
namespace UnityEngine::UI { class Graphic; }

#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_APPLYMATRIX_OFFSET UNITYSDK_OFFSET(0xD8241F0)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_AWAKE_OFFSET UNITYSDK_OFFSET(0xD823BE0)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_BUILDMATRIX_OFFSET UNITYSDK_OFFSET(0xD824F60)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_FORCEVERTICESUPDATE_OFFSET UNITYSDK_OFFSET(0xD8234D0)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_GATHERSUBMESHES_OFFSET UNITYSDK_OFFSET(0xD8249B0)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_GETANCHORPOSITIONFORBOUNDS_OFFSET UNITYSDK_OFFSET(0xD8245E0)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_GETBOUNDS_1_OFFSET UNITYSDK_OFFSET(0xD8247F0)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_GETBOUNDS_OFFSET UNITYSDK_OFFSET(0xD823570)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_GET_ANGLE_OFFSET UNITYSDK_OFFSET(0xD823BD0)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xD823BC0)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_GET_GRAPHICCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD824750)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xD8253F0)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_GET_PIVOTBOUNDS_OFFSET UNITYSDK_OFFSET(0xD8253E0)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_GET_PIVOT_OFFSET UNITYSDK_OFFSET(0xD823C30)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_GET_STRENGTH_OFFSET UNITYSDK_OFFSET(0xD823C40)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD824EC0)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD825400)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD823A00)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_ONTEXTGEOMERYREBUILT_OFFSET UNITYSDK_OFFSET(0xD823DD0)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_SET_ANGLE_OFFSET UNITYSDK_OFFSET(0xD823930)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xD823420)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_SET_OFFSET_OFFSET UNITYSDK_OFFSET(0xD825330)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_SET_PIVOTBOUNDS_OFFSET UNITYSDK_OFFSET(0xD8246A0)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_SET_PIVOT_OFFSET UNITYSDK_OFFSET(0xD823D20)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_SET_STRENGTH_OFFSET UNITYSDK_OFFSET(0xD823C50)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_UPDATEMESH_OFFSET UNITYSDK_OFFSET(0xD823F20)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO__CCTOR_OFFSET UNITYSDK_OFFSET(0xD8255C0)
#define CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO__CTOR_OFFSET UNITYSDK_OFFSET(0xD824160)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int VertexSkewTextMeshPro_TypeDefinitionIndex = 60758;

	class VertexSkewTextMeshPro : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::TMPro::TMP_SubMeshUI*>** StaticGet__subMeshTemp()
		{
			return (::System::Collections::Generic::List_1<::TMPro::TMP_SubMeshUI*>**)Il2CppClass::FromTypeDefinitionIndex(VertexSkewTextMeshPro_TypeDefinitionIndex)->GetStaticField(0x211E8, 2);
		}
		::ChocDino::UIFX::SkewPivotBounds _pivotBounds; // 0x20
		::UnityEngine::TextAnchor _pivot; // 0x24
		::ChocDino::UIFX::SkewDirection _direction; // 0x28
		::System::Single _angle; // 0x2C
		::System::Single _offset; // 0x30
		::System::Single _strength; // 0x34
		::UnityEngine::UI::Graphic* _graphic; // 0x38
		::UnityEngine::Matrix4x4 _matrix; // 0x40
		::UnityEngine::Vector3 _boundsMin; // 0x80
		::UnityEngine::Vector3 _boundsMax; // 0x8C
		::UnityEngine::Vector3 _pivotPoint; // 0x98
		::System::Byte _padding0[0x4];
		::TMPro::TextMeshProUGUI* _textMeshPro; // 0xA8
		::System::Collections::Generic::List_1<::TMPro::TMP_SubMeshUI*>* _subMeshes; // 0xB0
		::Il2CppArray<::TMPro::TMP_MeshInfo>* _cachedMeshInfo; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO__CCTOR_OFFSET))();
		}

		::System::Void set_Direction(::ChocDino::UIFX::SkewDirection E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::SkewDirection))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_SET_DIRECTION_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void GetBounds(::Il2CppArray<::UnityEngine::Vector3>* F3CA59C82ECDBCF1, ::Il2CppArray<::System::Int32>* EB7197E6451646B7, ::UnityEngine::Vector3& B04B9FAB8C0083C9, ::UnityEngine::Vector3& BE5CF0C79E86B7E6)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::System::Int32>*, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_GETBOUNDS_OFFSET))(F3CA59C82ECDBCF1, EB7197E6451646B7, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		::System::Void set_Angle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_SET_ANGLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_ONENABLE_OFFSET))(this);
		}

		::ChocDino::UIFX::SkewDirection get_Direction()
		{
			return ((::ChocDino::UIFX::SkewDirection(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_GET_DIRECTION_OFFSET))(this);
		}

		::System::Void ForceVerticesUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_FORCEVERTICESUPDATE_OFFSET))(this);
		}

		::System::Single get_Angle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_GET_ANGLE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_AWAKE_OFFSET))(this);
		}

		::UnityEngine::TextAnchor get_Pivot()
		{
			return ((::UnityEngine::TextAnchor(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_GET_PIVOT_OFFSET))(this);
		}

		::System::Single get_Strength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_GET_STRENGTH_OFFSET))(this);
		}

		::System::Void set_Strength(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_SET_STRENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Pivot(::UnityEngine::TextAnchor E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextAnchor))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_SET_PIVOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnTextGeomeryRebuilt(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_ONTEXTGEOMERYREBUILT_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void ApplyMatrix(::TMPro::TMP_TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::TMP_TextInfo*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_APPLYMATRIX_OFFSET))(this, A4DF0356917B4031);
		}

		static ::UnityEngine::Vector3 GetAnchorPositionForBounds(::UnityEngine::TextAnchor B047D8644A566BBB, ::UnityEngine::Vector3 EAB37586FA9941D6, ::UnityEngine::Vector3 A092D7A5833A3AC8)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::TextAnchor, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_GETANCHORPOSITIONFORBOUNDS_OFFSET))(B047D8644A566BBB, EAB37586FA9941D6, A092D7A5833A3AC8);
		}

		::System::Void set_PivotBounds(::ChocDino::UIFX::SkewPivotBounds E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::SkewPivotBounds))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_SET_PIVOTBOUNDS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UI::Graphic* get_GraphicComponent()
		{
			return ((::UnityEngine::UI::Graphic*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_GET_GRAPHICCOMPONENT_OFFSET))(this);
		}

		static ::System::Void GetBounds_1(::TMPro::TMP_TextInfo* A4DF0356917B4031, ::UnityEngine::Vector3& B04B9FAB8C0083C9, ::UnityEngine::Vector3& BE5CF0C79E86B7E6)
		{
			return ((::System::Void(*)(::TMPro::TMP_TextInfo*, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_GETBOUNDS_1_OFFSET))(A4DF0356917B4031, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		::System::Void GatherSubMeshes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_GATHERSUBMESHES_OFFSET))(this);
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void UpdateMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_UPDATEMESH_OFFSET))(this);
		}

		::System::Void set_Offset(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_SET_OFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::ChocDino::UIFX::SkewPivotBounds get_PivotBounds()
		{
			return ((::ChocDino::UIFX::SkewPivotBounds(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_GET_PIVOTBOUNDS_OFFSET))(this);
		}

		::System::Single get_Offset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_GET_OFFSET_OFFSET))(this);
		}

		::System::Void BuildMatrix()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_BUILDMATRIX_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VERTEXSKEWTEXTMESHPRO_ONDISABLE_OFFSET))(this);
		}
	};
}
