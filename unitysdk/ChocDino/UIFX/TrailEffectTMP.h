#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/TrailEffectBase.h"
#include "unitysdk/ChocDino/UIFX/TrailEffectTMP_TargetMesh.h"

namespace ChocDino::UIFX { class TrailEffectTMP_LayerVertices; }
namespace ChocDino::UIFX { class TrailEffectTMP_TrailLayer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace TMPro { class TMP_Text; }
namespace TMPro { class TMP_TextInfo; }
namespace UnityEngine { class Mesh; }

#define CHOCDINO_UIFX_TRAILEFFECTTMP_ADDTRAILLAYER_OFFSET UNITYSDK_OFFSET(0xD831420)
#define CHOCDINO_UIFX_TRAILEFFECTTMP_APPLYOUTPUTMESHANDMATERIAL_OFFSET UNITYSDK_OFFSET(0xD831510)
#define CHOCDINO_UIFX_TRAILEFFECTTMP_ASSIGNTRAILGEOMETRYTOMESH_OFFSET UNITYSDK_OFFSET(0xD82E320)
#define CHOCDINO_UIFX_TRAILEFFECTTMP_AWAKE_OFFSET UNITYSDK_OFFSET(0xD8323E0)
#define CHOCDINO_UIFX_TRAILEFFECTTMP_FORCEMESHBACKTOORIGINAL_OFFSET UNITYSDK_OFFSET(0xD82CA90)
#define CHOCDINO_UIFX_TRAILEFFECTTMP_GENERATETRAILGEOMETRY_OFFSET UNITYSDK_OFFSET(0xD82CBD0)
#define CHOCDINO_UIFX_TRAILEFFECTTMP_HASGEOMETRYTOPROCESS_OFFSET UNITYSDK_OFFSET(0xD82FC80)
#define CHOCDINO_UIFX_TRAILEFFECTTMP_INTERPOLATETRAIL_OFFSET UNITYSDK_OFFSET(0xD82FEE0)
#define CHOCDINO_UIFX_TRAILEFFECTTMP_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD831F40)
#define CHOCDINO_UIFX_TRAILEFFECTTMP_MODIFYGEOMETRY_OFFSET UNITYSDK_OFFSET(0xD82F420)
#define CHOCDINO_UIFX_TRAILEFFECTTMP_ONCHANGEDVERTEXMODIFIER_OFFSET UNITYSDK_OFFSET(0xD832620)
#define CHOCDINO_UIFX_TRAILEFFECTTMP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD831DE0)
#define CHOCDINO_UIFX_TRAILEFFECTTMP_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD831270)
#define CHOCDINO_UIFX_TRAILEFFECTTMP_PREPAREMESH_OFFSET UNITYSDK_OFFSET(0xD82C760)
#define CHOCDINO_UIFX_TRAILEFFECTTMP_PREPARETRAIL_OFFSET UNITYSDK_OFFSET(0xD82FCB0)
#define CHOCDINO_UIFX_TRAILEFFECTTMP_RESETMOTION_OFFSET UNITYSDK_OFFSET(0xD82CA80)
#define CHOCDINO_UIFX_TRAILEFFECTTMP_SETDIRTY_OFFSET UNITYSDK_OFFSET(0xD832450)
#define CHOCDINO_UIFX_TRAILEFFECTTMP_SETUPLAYERVERTICES_OFFSET UNITYSDK_OFFSET(0xD830ED0)
#define CHOCDINO_UIFX_TRAILEFFECTTMP_SETUPLAYER_OFFSET UNITYSDK_OFFSET(0xD830D20)
#define CHOCDINO_UIFX_TRAILEFFECTTMP_STOREORIGINALVERTICES_OFFSET UNITYSDK_OFFSET(0xD82F5B0)
#define CHOCDINO_UIFX_TRAILEFFECTTMP_UPDATETRAILCOLORS_OFFSET UNITYSDK_OFFSET(0xD8309F0)
#define CHOCDINO_UIFX_TRAILEFFECTTMP_WILLRENDERCANVASES_OFFSET UNITYSDK_OFFSET(0xD832480)
#define CHOCDINO_UIFX_TRAILEFFECTTMP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD832340)
#define CHOCDINO_UIFX_TRAILEFFECTTMP__CTOR_OFFSET UNITYSDK_OFFSET(0xD832590)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int TrailEffectTMP_TypeDefinitionIndex = 60766;

	class TrailEffectTMP : public ::ChocDino::UIFX::TrailEffectBase
	{
	public:
		static ::System::Boolean* StaticGet_s_isUV0Vector4()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TrailEffectTMP_TypeDefinitionIndex)->GetStaticField(0x9768, 1);
		}
		::TMPro::TMP_Text* _textMeshPro; // 0x80
		::ChocDino::UIFX::TrailEffectTMP_LayerVertices* _originalVerts; // 0x88
		::ChocDino::UIFX::TrailEffectTMP_LayerVertices* _outputVerts; // 0x90
		::System::Collections::Generic::List_1<::System::Object*>* _layers; // 0x98
		::System::Boolean _appliedLastFrame; // 0xA0
		::System::Byte _padding0[0x3];
		::ChocDino::UIFX::TrailEffectTMP_TargetMesh _targetMesh; // 0xA4
		::Il2CppArray<::System::Int32>* _triangleIndices; // 0xA8
		::UnityEngine::Mesh* _mesh; // 0xB0
		::System::Int32 _lastRenderFrame; // 0xB8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP__CTOR_OFFSET))(this);
		}

		::System::Void PrepareMesh(::TMPro::TMP_TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::TMP_TextInfo*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP_PREPAREMESH_OFFSET))(this, A4DF0356917B4031);
		}

		::System::Void ResetMotion()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP_RESETMOTION_OFFSET))(this);
		}

		::System::Void GenerateTrailGeometry()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP_GENERATETRAILGEOMETRY_OFFSET))(this);
		}

		::System::Void AssignTrailGeometryToMesh(::TMPro::TMP_TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::TMP_TextInfo*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP_ASSIGNTRAILGEOMETRYTOMESH_OFFSET))(this, A4DF0356917B4031);
		}

		::System::Void ModifyGeometry(::TMPro::TMP_TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::TMP_TextInfo*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP_MODIFYGEOMETRY_OFFSET))(this, A4DF0356917B4031);
		}

		::System::Void SetupLayer(::ChocDino::UIFX::TrailEffectTMP_TrailLayer* B85D74BA09C7BCB4, ::System::Int32 A36488E77C18A162)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::TrailEffectTMP_TrailLayer*, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP_SETUPLAYER_OFFSET))(this, B85D74BA09C7BCB4, A36488E77C18A162);
		}

		::System::Void StoreOriginalVertices(::TMPro::TMP_TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::TMP_TextInfo*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP_STOREORIGINALVERTICES_OFFSET))(this, A4DF0356917B4031);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP_ONENABLE_OFFSET))(this);
		}

		::System::Boolean HasGeometryToProcess()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP_HASGEOMETRYTOPROCESS_OFFSET))(this);
		}

		::System::Void AddTrailLayer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP_ADDTRAILLAYER_OFFSET))(this);
		}

		::System::Void InterpolateTrail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP_INTERPOLATETRAIL_OFFSET))(this);
		}

		::System::Void ApplyOutputMeshAndMaterial(::TMPro::TMP_TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::TMP_TextInfo*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP_APPLYOUTPUTMESHANDMATERIAL_OFFSET))(this, A4DF0356917B4031);
		}

		::System::Void ForceMeshBackToOriginal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP_FORCEMESHBACKTOORIGINAL_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP_ONDISABLE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP_LATEUPDATE_OFFSET))(this);
		}

		::System::Void SetupLayerVertices(::ChocDino::UIFX::TrailEffectTMP_TrailLayer* B85D74BA09C7BCB4, ::System::Int32 A36488E77C18A162)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::TrailEffectTMP_TrailLayer*, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP_SETUPLAYERVERTICES_OFFSET))(this, B85D74BA09C7BCB4, A36488E77C18A162);
		}

		::System::Void UpdateTrailColors()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP_UPDATETRAILCOLORS_OFFSET))(this);
		}

		::System::Void PrepareTrail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP_PREPARETRAIL_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP_AWAKE_OFFSET))(this);
		}

		::System::Void SetDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP_SETDIRTY_OFFSET))(this);
		}

		::System::Void WillRenderCanvases()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP_WILLRENDERCANVASES_OFFSET))(this);
		}

		::System::Void OnChangedVertexModifier()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTTMP_ONCHANGEDVERTEXMODIFIER_OFFSET))(this);
		}
	};
}
