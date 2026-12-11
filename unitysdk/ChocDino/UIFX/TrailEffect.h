#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/TrailEffectBase.h"
#include "unitysdk/UnityEngine/UIVertex.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace ChocDino::UIFX { class TrailEffect_TrailLayer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI { class VertexHelper; }

#define CHOCDINO_UIFX_TRAILEFFECT_ADDORIGINALVERTICES_OFFSET UNITYSDK_OFFSET(0xD7D6F60)
#define CHOCDINO_UIFX_TRAILEFFECT_ADDTRAILLAYER_OFFSET UNITYSDK_OFFSET(0xD7D5EB0)
#define CHOCDINO_UIFX_TRAILEFFECT_GENERATETRAILGEOMETRY_OFFSET UNITYSDK_OFFSET(0xD7D7D90)
#define CHOCDINO_UIFX_TRAILEFFECT_HASGEOMETRYTOPROCESS_OFFSET UNITYSDK_OFFSET(0xD7D6A20)
#define CHOCDINO_UIFX_TRAILEFFECT_INTERPOLATETRAIL_OFFSET UNITYSDK_OFFSET(0xD7D9B20)
#define CHOCDINO_UIFX_TRAILEFFECT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD7D7420)
#define CHOCDINO_UIFX_TRAILEFFECT_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0xD7D9A80)
#define CHOCDINO_UIFX_TRAILEFFECT_ONCHANGEDVERTEXMODIFIER_OFFSET UNITYSDK_OFFSET(0xD7D6150)
#define CHOCDINO_UIFX_TRAILEFFECT_ONCULLINGCHANGED_OFFSET UNITYSDK_OFFSET(0xD7D6CF0)
#define CHOCDINO_UIFX_TRAILEFFECT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD7D6A40)
#define CHOCDINO_UIFX_TRAILEFFECT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD7D72E0)
#define CHOCDINO_UIFX_TRAILEFFECT_PREPARETRAIL_OFFSET UNITYSDK_OFFSET(0xD7D6540)
#define CHOCDINO_UIFX_TRAILEFFECT_RESETMOTION_OFFSET UNITYSDK_OFFSET(0xD7D61E0)
#define CHOCDINO_UIFX_TRAILEFFECT_SETDIRTY_OFFSET UNITYSDK_OFFSET(0xD7D7170)
#define CHOCDINO_UIFX_TRAILEFFECT_SETUPLAYERVERTICES_OFFSET UNITYSDK_OFFSET(0xD7D6750)
#define CHOCDINO_UIFX_TRAILEFFECT_SETUPLAYER_OFFSET UNITYSDK_OFFSET(0xD7D5FA0)
#define CHOCDINO_UIFX_TRAILEFFECT_STOREORIGINALVERTICES_OFFSET UNITYSDK_OFFSET(0xD7D61F0)
#define CHOCDINO_UIFX_TRAILEFFECT_UPDATETRAILCOLORS_OFFSET UNITYSDK_OFFSET(0xD7D7960)
#define CHOCDINO_UIFX_TRAILEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xD7D7730)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int TrailEffect_TypeDefinitionIndex = 57805;

	class TrailEffect : public ::ChocDino::UIFX::TrailEffectBase
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* _vertices; // 0x80
		::System::Collections::Generic::List_1<::System::Object*>* _layers; // 0x88
		::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* _outputVerts; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECT__CTOR_OFFSET))(this);
		}

		::System::Void AddTrailLayer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECT_ADDTRAILLAYER_OFFSET))(this);
		}

		::System::Void OnChangedVertexModifier()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECT_ONCHANGEDVERTEXMODIFIER_OFFSET))(this);
		}

		::System::Void ResetMotion()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECT_RESETMOTION_OFFSET))(this);
		}

		::System::Void StoreOriginalVertices(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECT_STOREORIGINALVERTICES_OFFSET))(this, BF7991EF274D9E07);
		}

		::System::Void PrepareTrail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECT_PREPARETRAIL_OFFSET))(this);
		}

		::System::Boolean HasGeometryToProcess()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECT_HASGEOMETRYTOPROCESS_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECT_ONDISABLE_OFFSET))(this);
		}

		::System::Void SetupLayer(::ChocDino::UIFX::TrailEffect_TrailLayer* B85D74BA09C7BCB4, ::System::Int32 A36488E77C18A162)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::TrailEffect_TrailLayer*, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECT_SETUPLAYER_OFFSET))(this, B85D74BA09C7BCB4, A36488E77C18A162);
		}

		::System::Void OnCullingChanged(::System::Boolean E2C7129F00D88BED)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECT_ONCULLINGCHANGED_OFFSET))(this, E2C7129F00D88BED);
		}

		::System::Void AddOriginalVertices(::System::Int32 EEEFEBFF36098250, ::UnityEngine::Matrix4x4 A85A1879C479EEA5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECT_ADDORIGINALVERTICES_OFFSET))(this, EEEFEBFF36098250, A85A1879C479EEA5);
		}

		::System::Void SetDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECT_SETDIRTY_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECT_ONENABLE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECT_LATEUPDATE_OFFSET))(this);
		}

		::System::Void UpdateTrailColors()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECT_UPDATETRAILCOLORS_OFFSET))(this);
		}

		::System::Void GenerateTrailGeometry(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECT_GENERATETRAILGEOMETRY_OFFSET))(this, BF7991EF274D9E07);
		}

		::System::Void ModifyMesh(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECT_MODIFYMESH_OFFSET))(this, BF7991EF274D9E07);
		}

		::System::Void SetupLayerVertices(::ChocDino::UIFX::TrailEffect_TrailLayer* B85D74BA09C7BCB4, ::System::Int32 A36488E77C18A162)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::TrailEffect_TrailLayer*, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECT_SETUPLAYERVERTICES_OFFSET))(this, B85D74BA09C7BCB4, A36488E77C18A162);
		}

		::System::Void InterpolateTrail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECT_INTERPOLATETRAIL_OFFSET))(this);
		}
	};
}
