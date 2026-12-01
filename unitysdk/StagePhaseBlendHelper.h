#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/INapLevel_CommonStateChangeEffect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }

#define STAGEPHASEBLENDHELPER_APPLYBLENDVALUE_OFFSET UNITYSDK_OFFSET(0x101C8260)
#define STAGEPHASEBLENDHELPER_APPLYSTAGECHANGE_OFFSET UNITYSDK_OFFSET(0x101C7590)
#define STAGEPHASEBLENDHELPER_APPLYSTAGEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x101C8050)
#define STAGEPHASEBLENDHELPER_AWAKE_OFFSET UNITYSDK_OFFSET(0x101C6EB0)
#define STAGEPHASEBLENDHELPER_BLENDROUTINE_OFFSET UNITYSDK_OFFSET(0x101C83F0)
#define STAGEPHASEBLENDHELPER_CLEARSTAGEPHASEPROPERTYBLOCKS_OFFSET UNITYSDK_OFFSET(0x101C70E0)
#define STAGEPHASEBLENDHELPER_COLLECTRENDERERSLOTS_OFFSET UNITYSDK_OFFSET(0x101C7AC0)
#define STAGEPHASEBLENDHELPER_ENSUREINITIALIZED_OFFSET UNITYSDK_OFFSET(0x101C6F00)
#define STAGEPHASEBLENDHELPER_EVALUATEBLENDCURVE_OFFSET UNITYSDK_OFFSET(0x101C86F0)
#define STAGEPHASEBLENDHELPER_GETINITIALFROMPHASE_OFFSET UNITYSDK_OFFSET(0x101C7520)
#define STAGEPHASEBLENDHELPER_GETINITIALTOPHASE_OFFSET UNITYSDK_OFFSET(0x101C8630)
#define STAGEPHASEBLENDHELPER_GETPHASENAME_OFFSET UNITYSDK_OFFSET(0x101C85C0)
#define STAGEPHASEBLENDHELPER_GETPHASEUVOFFSET_OFFSET UNITYSDK_OFFSET(0x101C8550)
#define STAGEPHASEBLENDHELPER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x101C72B0)
#define STAGEPHASEBLENDHELPER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x101C6FB0)
#define STAGEPHASEBLENDHELPER_ONSTAGECHANGE_1_OFFSET UNITYSDK_OFFSET(0x101C76C0)
#define STAGEPHASEBLENDHELPER_ONSTAGECHANGE_OFFSET UNITYSDK_OFFSET(0x101C7300)
#define STAGEPHASEBLENDHELPER_ONSTATECHANGE_1_OFFSET UNITYSDK_OFFSET(0x101C7A60)
#define STAGEPHASEBLENDHELPER_ONSTATECHANGE_OFFSET UNITYSDK_OFFSET(0x101C7A00)
#define STAGEPHASEBLENDHELPER_PHASEVEC_OFFSET UNITYSDK_OFFSET(0x101C8470)
#define STAGEPHASEBLENDHELPER_STOPBLENDCOROUTINE_OFFSET UNITYSDK_OFFSET(0x101C7000)
#define STAGEPHASEBLENDHELPER_STOPEDITORBLENDTWEEN_OFFSET UNITYSDK_OFFSET(0x101C8770)
#define STAGEPHASEBLENDHELPER_TRYGETPHASE_1_OFFSET UNITYSDK_OFFSET(0x101C77C0)
#define STAGEPHASEBLENDHELPER_TRYGETPHASE_OFFSET UNITYSDK_OFFSET(0x101C74B0)
#define STAGEPHASEBLENDHELPER__CCTOR_OFFSET UNITYSDK_OFFSET(0x101C8A30)
#define STAGEPHASEBLENDHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0x101C87B0)

inline static constexpr unsigned int StagePhaseBlendHelper_TypeDefinitionIndex = 27636;

class StagePhaseBlendHelper : public ::INapLevel_CommonStateChangeEffect
{
public:
	static ::System::Int32* StaticGet_Phase2UVScaleOffsetId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(StagePhaseBlendHelper_TypeDefinitionIndex)->GetStaticField(0x7C90);
	}
	static ::System::Int32* StaticGet_Phase1UVScaleOffsetId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(StagePhaseBlendHelper_TypeDefinitionIndex)->GetStaticField(0x7C94);
	}
	static ::System::Int32* StaticGet_PhaseLerpValueId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(StagePhaseBlendHelper_TypeDefinitionIndex)->GetStaticField(0x7C98);
	}
	// static const ::System::String* StagePhaseBlendShaderName; // 0x0
	// static const ::System::Int32 PhaseCount = 0x4; // 0x0
	::System::Collections::Generic::List_1<::System::Object*>* _phases; // 0x48
	::System::Single _blendDuration; // 0x50
	::System::Byte _padding0[0x4];
	::UnityEngine::AnimationCurve* _blendCurve; // 0x58
	::System::String* _initialFromPhase; // 0x60
	::System::String* _initialToPhase; // 0x68
	::System::Single _initialLerpValue; // 0x70
	::System::Byte _padding1[0x4];
	::System::Collections::Generic::List_1<::System::Object*>* _rendererSlots; // 0x78
	::System::Collections::Generic::List_1<::UnityEngine::Material*>* _sharedMaterialsCache; // 0x80
	::UnityEngine::MaterialPropertyBlock* _propertyBlock; // 0x88
	::UnityEngine::Coroutine* _blendCoroutine; // 0x90
	::System::Boolean _rendererSlotsInitialized; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER__CCTOR_OFFSET))();
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_AWAKE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_ONDESTROY_OFFSET))(this);
	}

	::System::Void OnStageChange(::System::Int32 from, ::System::Int32 to)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_ONSTAGECHANGE_OFFSET))(this, from, to);
	}

	::System::Void OnStageChange_1(::System::String* from, ::System::String* to)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_ONSTAGECHANGE_1_OFFSET))(this, from, to);
	}

	::System::Void OnStateChange(::System::Int32 from, ::System::Int32 to)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_ONSTATECHANGE_OFFSET))(this, from, to);
	}

	::System::Void OnStateChange_1(::System::String* from, ::System::String* to)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_ONSTATECHANGE_1_OFFSET))(this, from, to);
	}

	::System::Void EnsureInitialized()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_ENSUREINITIALIZED_OFFSET))(this);
	}

	::System::Void CollectRendererSlots()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_COLLECTRENDERERSLOTS_OFFSET))(this);
	}

	::System::Void ApplyStageChange(::System::Int32 fromPhase, ::System::Int32 toPhase)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_APPLYSTAGECHANGE_OFFSET))(this, fromPhase, toPhase);
	}

	::System::Collections::IEnumerator* BlendRoutine(::System::Int32 toPhase)
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_BLENDROUTINE_OFFSET))(this, toPhase);
	}

	::System::Void ApplyStageProperties(::System::Int32 fromPhase, ::System::Int32 toPhase, ::System::Single blendValue)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_APPLYSTAGEPROPERTIES_OFFSET))(this, fromPhase, toPhase, blendValue);
	}

	::System::Void ApplyBlendValue(::System::Single value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_APPLYBLENDVALUE_OFFSET))(this, value);
	}

	::System::Void ClearStagePhasePropertyBlocks()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_CLEARSTAGEPHASEPROPERTYBLOCKS_OFFSET))(this);
	}

	::UnityEngine::Vector4 PhaseVec(::System::Int32 phase)
	{
		return ((::UnityEngine::Vector4(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_PHASEVEC_OFFSET))(this, phase);
	}

	::System::Boolean TryGetPhase(::System::Int32 phase, ::System::Int32& validPhase)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_TRYGETPHASE_OFFSET))(this, phase, validPhase);
	}

	::System::Boolean TryGetPhase_1(::System::String* phaseName, ::System::Int32& phase)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_TRYGETPHASE_1_OFFSET))(this, phaseName, phase);
	}

	::System::Int32 GetInitialFromPhase()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_GETINITIALFROMPHASE_OFFSET))(this);
	}

	::System::Int32 GetInitialToPhase()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_GETINITIALTOPHASE_OFFSET))(this);
	}

	::System::String* GetPhaseName(::System::Int32 phase)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_GETPHASENAME_OFFSET))(this, phase);
	}

	::UnityEngine::Vector2 GetPhaseUVOffset(::System::Int32 phase)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_GETPHASEUVOFFSET_OFFSET))(this, phase);
	}

	::System::Single EvaluateBlendCurve(::System::Single t)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_EVALUATEBLENDCURVE_OFFSET))(this, t);
	}

	::System::Void StopBlendCoroutine()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_STOPBLENDCOROUTINE_OFFSET))(this);
	}

	::System::Void StopEditorBlendTween()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER_STOPEDITORBLENDTWEEN_OFFSET))(this);
	}
};
