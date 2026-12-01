#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TrackRevealDriver_InputMode.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { class Tweener; }
namespace FluffyUnderware::Curvy { class CurvySpline; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Transform; }

#define TRACKREVEALDRIVER_APPLYSHADOWCASTINGMODE_OFFSET UNITYSDK_OFFSET(0x1F974B90)
#define TRACKREVEALDRIVER_APPLY_OFFSET UNITYSDK_OFFSET(0x1F9742C0)
#define TRACKREVEALDRIVER_CAPTURERESTCURVE_OFFSET UNITYSDK_OFFSET(0x1F976A40)
#define TRACKREVEALDRIVER_COLLECTNODEDISTANCES_OFFSET UNITYSDK_OFFSET(0x1F976FA0)
#define TRACKREVEALDRIVER_COMPUTECURVESIGNATURE_OFFSET UNITYSDK_OFFSET(0x1F9776A0)
#define TRACKREVEALDRIVER_EVALUATEPROGRESS_OFFSET UNITYSDK_OFFSET(0x1F974070)
#define TRACKREVEALDRIVER_EVALUATETWISTANGLE_OFFSET UNITYSDK_OFFSET(0x1F978520)
#define TRACKREVEALDRIVER_GET_CURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0x1F973BB0)
#define TRACKREVEALDRIVER_GET_NORMALIZATIONLENGTH_OFFSET UNITYSDK_OFFSET(0x1F973BD0)
#define TRACKREVEALDRIVER_HASRESTCURVE_OFFSET UNITYSDK_OFFSET(0x1F977320)
#define TRACKREVEALDRIVER_HIDEALL_OFFSET UNITYSDK_OFFSET(0x1F9750D0)
#define TRACKREVEALDRIVER_ISTWISTDATAVALID_OFFSET UNITYSDK_OFFSET(0x1F976670)
#define TRACKREVEALDRIVER_LEADINNORMALIZED_OFFSET UNITYSDK_OFFSET(0x1F9758B0)
#define TRACKREVEALDRIVER_MAPLIVEARCTOREST_OFFSET UNITYSDK_OFFSET(0x1F974EB0)
#define TRACKREVEALDRIVER_MAPRESTARCTOLIVE_OFFSET UNITYSDK_OFFSET(0x1F9773B0)
#define TRACKREVEALDRIVER_MARKDEFORMDIRTY_OFFSET UNITYSDK_OFFSET(0x1F9784D0)
#define TRACKREVEALDRIVER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1F978740)
#define TRACKREVEALDRIVER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1F973D80)
#define TRACKREVEALDRIVER_PROGRESSFROMWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x1F975160)
#define TRACKREVEALDRIVER_REBUILDDEFORMLUT_OFFSET UNITYSDK_OFFSET(0x1F977960)
#define TRACKREVEALDRIVER_REFRESHRENDERERS_OFFSET UNITYSDK_OFFSET(0x1F973F10)
#define TRACKREVEALDRIVER_REMAPBYNODES_OFFSET UNITYSDK_OFFSET(0x1F977480)
#define TRACKREVEALDRIVER_RESETREVEAL_OFFSET UNITYSDK_OFFSET(0x1F974FF0)
#define TRACKREVEALDRIVER_REVEALALL_OFFSET UNITYSDK_OFFSET(0x1F975040)
#define TRACKREVEALDRIVER_SETDISTANCEALONGSPLINE_OFFSET UNITYSDK_OFFSET(0x1F974E10)
#define TRACKREVEALDRIVER_SETPROGRESSASYNC_OFFSET UNITYSDK_OFFSET(0x1F978BE0)
#define TRACKREVEALDRIVER_SETPROGRESS_OFFSET UNITYSDK_OFFSET(0x1F974DB0)
#define TRACKREVEALDRIVER_SETWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x1F974F80)
#define TRACKREVEALDRIVER_SET_CURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0x1F973BC0)
#define TRACKREVEALDRIVER_UPDATECUTPLANEVFX_OFFSET UNITYSDK_OFFSET(0x1F975E50)
#define TRACKREVEALDRIVER_UPDATEDEFORM_OFFSET UNITYSDK_OFFSET(0x1F975910)
#define TRACKREVEALDRIVER_UPDATETWISTLUT_OFFSET UNITYSDK_OFFSET(0x1F9766F0)
#define TRACKREVEALDRIVER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1F974020)
#define TRACKREVEALDRIVER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F978E70)
#define TRACKREVEALDRIVER__CTOR_OFFSET UNITYSDK_OFFSET(0x1F978DE0)

inline static constexpr unsigned int TrackRevealDriver_TypeDefinitionIndex = 68990;

class TrackRevealDriver : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Int32* StaticGet_TrackDeformEnableId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TrackRevealDriver_TypeDefinitionIndex)->GetStaticField(0x138B0);
	}
	static ::System::Int32* StaticGet_SplineToObjectId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TrackRevealDriver_TypeDefinitionIndex)->GetStaticField(0x138B4);
	}
	static ::System::Int32* StaticGet_TransitionWidthId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TrackRevealDriver_TypeDefinitionIndex)->GetStaticField(0x138B8);
	}
	static ::System::Int32* StaticGet_TrackArcLengthId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TrackRevealDriver_TypeDefinitionIndex)->GetStaticField(0x138BC);
	}
	static ::System::Int32* StaticGet_TrackTwistEnableId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TrackRevealDriver_TypeDefinitionIndex)->GetStaticField(0x138C0);
	}
	static ::System::Int32* StaticGet_DeformLutId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TrackRevealDriver_TypeDefinitionIndex)->GetStaticField(0x138C4);
	}
	static ::System::Int32* StaticGet_TransitionCompletionId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TrackRevealDriver_TypeDefinitionIndex)->GetStaticField(0x138C8);
	}
	static ::System::Int32* StaticGet_TwistLutId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TrackRevealDriver_TypeDefinitionIndex)->GetStaticField(0x138CC);
	}
	// static const ::System::Single RestCurveStep; // 0x0
	// static const ::System::Int32 RestCurveMaxSamples = 0x1000; // 0x0
	::FluffyUnderware::Curvy::CurvySpline* bakedSpline; // 0x18
	::System::Single bakedSplineLength; // 0x20
	::System::Single bakedArcOffset; // 0x24
	::System::Single bakedNormalizationLength; // 0x28
	::System::Single bakedArcMin; // 0x2C
	::System::Single bakedArcMax; // 0x30
	::TrackRevealDriver_InputMode inputMode; // 0x34
	::System::Single progress; // 0x38
	::UnityEngine::Vector3 revealWorldPosition; // 0x3C
	::UnityEngine::Transform* followTarget; // 0x48
	::System::Single leadDistance; // 0x50
	::System::Single edgeWidthMeters; // 0x54
	::System::Boolean disableShadowCasting; // 0x58
	::System::Byte _padding0[0x3];
	::System::Single searchWindowMeters; // 0x5C
	::System::Single maxDistanceFromSpline; // 0x60
	::System::Single followArcOffset; // 0x64
	::System::Boolean controlCutPlaneVfx; // 0x68
	::System::Byte _padding1[0x7];
	::UnityEngine::GameObject* cutPlaneVfx; // 0x70
	::System::Boolean cutPlaneVfxInverse; // 0x78
	::System::Boolean enableTwist; // 0x79
	::System::Byte _padding2[0x6];
	::Il2CppArray<::System::Single>* bakedNodeArcLengths; // 0x80
	::Il2CppArray<::System::Single>* nodeTwistAngles; // 0x88
	::UnityEngine::Texture2D* _twistLut; // 0x90
	::System::Boolean enableDeform; // 0x98
	::System::Byte _padding3[0x3];
	::System::Single restCurveLength; // 0x9C
	::Il2CppArray<::UnityEngine::Vector3>* restCurvePositions; // 0xA0
	::Il2CppArray<::UnityEngine::Vector3>* restCurveTangents; // 0xA8
	::Il2CppArray<::System::Single>* restNodeDistances; // 0xB0
	::UnityEngine::Texture2D* _deformLut; // 0xB8
	::Il2CppArray<::System::Single>* _liveNodeDistances; // 0xC0
	::Il2CppArray<::UnityEngine::Vector3>* _gridDelta; // 0xC8
	::Il2CppArray<::UnityEngine::Quaternion>* _gridRotation; // 0xD0
	::System::Int32 _deformSignature; // 0xD8
	::System::Boolean _deformDirty; // 0xDC
	::System::Boolean _deformValid; // 0xDD
	::System::Boolean _deformWarned; // 0xDE
	::System::Byte _padding4[0x1];
	::UnityEngine::MaterialPropertyBlock* _mpb; // 0xE0
	::Il2CppArray<::UnityEngine::Renderer*>* _renderers; // 0xE8
	::System::Single _lastRawProgress; // 0xF0
	::System::Int32 _lastSegmentIndex; // 0xF4
	::System::Boolean _missingSplineLogged; // 0xF8
	::System::Byte _padding5[0x3];
	::System::Single _CurrentProgress_k__BackingField; // 0xFC
	::DG::Tweening::Tweener* _proTweener; // 0x100

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER__CCTOR_OFFSET))();
	}

	::System::Single get_CurrentProgress()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_GET_CURRENTPROGRESS_OFFSET))(this);
	}

	::System::Void set_CurrentProgress(::System::Single value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_SET_CURRENTPROGRESS_OFFSET))(this, value);
	}

	::System::Single get_NormalizationLength()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_GET_NORMALIZATIONLENGTH_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_ONENABLE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_UPDATE_OFFSET))(this);
	}

	::System::Void RefreshRenderers()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_REFRESHRENDERERS_OFFSET))(this);
	}

	::System::Void ApplyShadowCastingMode()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_APPLYSHADOWCASTINGMODE_OFFSET))(this);
	}

	::System::Void SetProgress(::System::Single normalizedProgress)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_SETPROGRESS_OFFSET))(this, normalizedProgress);
	}

	::System::Void SetDistanceAlongSpline(::System::Single distanceMeters)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_SETDISTANCEALONGSPLINE_OFFSET))(this, distanceMeters);
	}

	::System::Void SetWorldPosition(::UnityEngine::Vector3 worldPosition)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_SETWORLDPOSITION_OFFSET))(this, worldPosition);
	}

	::System::Void ResetReveal()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_RESETREVEAL_OFFSET))(this);
	}

	::System::Void RevealAll()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_REVEALALL_OFFSET))(this);
	}

	::System::Void HideAll()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_HIDEALL_OFFSET))(this);
	}

	::System::Single EvaluateProgress()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_EVALUATEPROGRESS_OFFSET))(this);
	}

	::System::Single LeadInNormalized()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_LEADINNORMALIZED_OFFSET))(this);
	}

	::System::Single ProgressFromWorldPosition(::UnityEngine::Vector3 worldPosition)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_PROGRESSFROMWORLDPOSITION_OFFSET))(this, worldPosition);
	}

	::System::Void Apply(::System::Single rawProgress)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_APPLY_OFFSET))(this, rawProgress);
	}

	::System::Boolean IsTwistDataValid()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_ISTWISTDATAVALID_OFFSET))(this);
	}

	::System::Void CaptureRestCurve(::FluffyUnderware::Curvy::CurvySpline* spline)
	{
		return ((::System::Void(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySpline*))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_CAPTURERESTCURVE_OFFSET))(this, spline);
	}

	static ::Il2CppArray<::System::Single>* CollectNodeDistances(::FluffyUnderware::Curvy::CurvySpline* spline, ::Il2CppArray<::System::Single>* buffer)
	{
		return ((::Il2CppArray<::System::Single>*(*)(::FluffyUnderware::Curvy::CurvySpline*, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_COLLECTNODEDISTANCES_OFFSET))(spline, buffer);
	}

	::System::Boolean HasRestCurve()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_HASRESTCURVE_OFFSET))(this);
	}

	::System::Single MapRestArcToLive(::System::Single restArc)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_MAPRESTARCTOLIVE_OFFSET))(this, restArc);
	}

	::System::Single MapLiveArcToRest(::System::Single liveArc)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_MAPLIVEARCTOREST_OFFSET))(this, liveArc);
	}

	static ::System::Single RemapByNodes(::System::Single arc, ::Il2CppArray<::System::Single>* from, ::Il2CppArray<::System::Single>* to)
	{
		return ((::System::Single(*)(::System::Single, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_REMAPBYNODES_OFFSET))(arc, from, to);
	}

	::System::Boolean UpdateDeform()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_UPDATEDEFORM_OFFSET))(this);
	}

	::System::Int32 ComputeCurveSignature()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_COMPUTECURVESIGNATURE_OFFSET))(this);
	}

	::System::Void RebuildDeformLut()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_REBUILDDEFORMLUT_OFFSET))(this);
	}

	::System::Void MarkDeformDirty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_MARKDEFORMDIRTY_OFFSET))(this);
	}

	::System::Void UpdateTwistLut()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_UPDATETWISTLUT_OFFSET))(this);
	}

	::System::Single EvaluateTwistAngle(::System::Single s)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_EVALUATETWISTANGLE_OFFSET))(this, s);
	}

	::System::Void UpdateCutPlaneVfx(::System::Single p)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_UPDATECUTPLANEVFX_OFFSET))(this, p);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_ONDESTROY_OFFSET))(this);
	}

	::System::Void SetProgressAsync(::System::Single p, ::System::Single t)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER_SETPROGRESSASYNC_OFFSET))(this, p, t);
	}
};
