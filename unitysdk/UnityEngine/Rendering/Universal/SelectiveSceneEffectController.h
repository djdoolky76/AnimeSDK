#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Rendering::Universal { class MaterialPropertyBlockContent; }
namespace UnityEngine::Rendering::Universal { class SelectiveSceneEffectController_RendererState; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_APPENDCHILDOBJECTSTOLISTS_OFFSET UNITYSDK_OFFSET(0x1DBD1390)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_APPLYPROPERTY_OFFSET UNITYSDK_OFFSET(0x1DBD4AB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_CAPTUREPROPERTY_OFFSET UNITYSDK_OFFSET(0x1DBD47E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_COLLECTSCENEMESHRENDERERS_OFFSET UNITYSDK_OFFSET(0x1DBD32F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_CONTAINSCHILDOBJECT_OFFSET UNITYSDK_OFFSET(0x1DBD3120)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_GET_DITHERENABLED_OFFSET UNITYSDK_OFFSET(0x1DBD0C40)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_GET_EFFECTENABLED_OFFSET UNITYSDK_OFFSET(0x1DBD10E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_GET_EFFECTSENABLED_OFFSET UNITYSDK_OFFSET(0x1DBD0E30)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_GET_SPECIALPPSMARKENABLED_OFFSET UNITYSDK_OFFSET(0x1DBD0D30)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_INITIALIZESTATE_OFFSET UNITYSDK_OFFSET(0x1DBD1220)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_ISSUPPORTEDSHADER_OFFSET UNITYSDK_OFFSET(0x1DBD4020)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1DBD2850)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x1DBD52C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DBD2800)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_READPROPERTYBLOCK_OFFSET UNITYSDK_OFFSET(0x1DBD4D70)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_REFRESHTARGETS_OFFSET UNITYSDK_OFFSET(0x1DBD0F30)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_REQUESTREPAINT_OFFSET UNITYSDK_OFFSET(0x1DBD11E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_RESETSTATICS_OFFSET UNITYSDK_OFFSET(0x1DBD2AF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_RESTOREPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1DBD5100)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_RESTORERENDERER_OFFSET UNITYSDK_OFFSET(0x1DBD3B40)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_RESTORE_OFFSET UNITYSDK_OFFSET(0x1DBD1150)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_SETDITHERENABLED_OFFSET UNITYSDK_OFFSET(0x1DBD0CE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_SETEFFECTSENABLED_OFFSET UNITYSDK_OFFSET(0x1DBD0EE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_SETSPECIALPPSMARKENABLED_OFFSET UNITYSDK_OFFSET(0x1DBD0DE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_SET_DITHERENABLED_OFFSET UNITYSDK_OFFSET(0x1DBD0C50)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_SET_EFFECTSENABLED_OFFSET UNITYSDK_OFFSET(0x1DBD0E40)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_SET_SPECIALPPSMARKENABLED_OFFSET UNITYSDK_OFFSET(0x1DBD0D40)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_SYNCPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1DBD16C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_TRYGETPLAYERPOSITION_OFFSET UNITYSDK_OFFSET(0x1DBD2F60)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_WARNUNSUPPORTED_OFFSET UNITYSDK_OFFSET(0x1DBD4380)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_WRITEPROPERTYBLOCK_OFFSET UNITYSDK_OFFSET(0x1DBD4E20)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBD5AC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1DBD5600)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SelectiveSceneEffectController_TypeDefinitionIndex = 27434;

	class SelectiveSceneEffectController : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::UnityEngine::Rendering::Universal::SelectiveSceneEffectController*>** StaticGet_Controllers()
		{
			return (::System::Collections::Generic::HashSet_1<::UnityEngine::Rendering::Universal::SelectiveSceneEffectController*>**)Il2CppClass::FromTypeDefinitionIndex(SelectiveSceneEffectController_TypeDefinitionIndex)->GetStaticField(0x25810);
		}
		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Shader*, ::System::Boolean>** StaticGet_LitShaderSupport()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::Shader*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(SelectiveSceneEffectController_TypeDefinitionIndex)->GetStaticField(0x25818);
		}
		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::MeshRenderer*, ::UnityEngine::Rendering::Universal::SelectiveSceneEffectController*>** StaticGet_MarkOwners()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::MeshRenderer*, ::UnityEngine::Rendering::Universal::SelectiveSceneEffectController*>**)Il2CppClass::FromTypeDefinitionIndex(SelectiveSceneEffectController_TypeDefinitionIndex)->GetStaticField(0x25820);
		}
		static ::System::Int32* StaticGet_SpecialPPSMarkId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SelectiveSceneEffectController_TypeDefinitionIndex)->GetStaticField(0x6FD0);
		}
		// static const ::System::Single FixedDitherRadius; // 0x0
		::System::Boolean effectsEnabled; // 0x18
		::System::Boolean previewInEditor; // 0x19
		::System::Byte _padding0[0x6];
		::UnityEngine::Camera* targetCamera; // 0x20
		::System::Boolean enableSpecialPPSMark; // 0x28
		::System::Boolean autoAddChildrenToLists; // 0x29
		::System::Byte _padding1[0x6];
		::System::Collections::Generic::List_1<::UnityEngine::Object*>* keepColorRenderers; // 0x30
		::System::Boolean enablePlantDither; // 0x38
		::System::Byte _padding2[0x7];
		::System::Collections::Generic::List_1<::UnityEngine::Object*>* plantRenderers; // 0x40
		::System::Collections::Generic::Dictionary_2<::UnityEngine::MeshRenderer*, ::System::Object*>* specialPPSStates; // 0x48
		::System::Collections::Generic::HashSet_1<::UnityEngine::MeshRenderer*>* desired; // 0x50
		::System::Collections::Generic::HashSet_1<::UnityEngine::MeshRenderer*>* warnedOverlaps; // 0x58
		::System::Collections::Generic::HashSet_1<::UnityEngine::Material*>* warnedMaterials; // 0x60
		::System::Collections::Generic::List_1<::UnityEngine::MeshRenderer*>* removed; // 0x68
		::System::Collections::Generic::List_1<::UnityEngine::MeshRenderer*>* childRenderers; // 0x70
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* materials; // 0x78
		::System::Collections::Generic::List_1<::System::Int32>* emptyMaterialSlots; // 0x80
		::UnityEngine::Rendering::Universal::MaterialPropertyBlockContent* content; // 0x88
		::UnityEngine::MaterialPropertyBlock* block; // 0x90
		::UnityEngine::MaterialPropertyBlock* slotProbe; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER__CCTOR_OFFSET))();
		}

		::System::Boolean get_DitherEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_GET_DITHERENABLED_OFFSET))(this);
		}

		::System::Void set_DitherEnabled(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_SET_DITHERENABLED_OFFSET))(this, value);
		}

		::System::Boolean get_SpecialPPSMarkEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_GET_SPECIALPPSMARKENABLED_OFFSET))(this);
		}

		::System::Void set_SpecialPPSMarkEnabled(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_SET_SPECIALPPSMARKENABLED_OFFSET))(this, value);
		}

		::System::Boolean get_EffectsEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_GET_EFFECTSENABLED_OFFSET))(this);
		}

		::System::Void set_EffectsEnabled(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_SET_EFFECTSENABLED_OFFSET))(this, value);
		}

		::System::Void SetDitherEnabled(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_SETDITHERENABLED_OFFSET))(this, value);
		}

		::System::Void SetSpecialPPSMarkEnabled(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_SETSPECIALPPSMARKENABLED_OFFSET))(this, value);
		}

		::System::Void SetEffectsEnabled(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_SETEFFECTSENABLED_OFFSET))(this, value);
		}

		::System::Boolean get_EffectEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_GET_EFFECTENABLED_OFFSET))(this);
		}

		::System::Void RefreshTargets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_REFRESHTARGETS_OFFSET))(this);
		}

		::System::Void InitializeState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_INITIALIZESTATE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_ONDISABLE_OFFSET))(this);
		}

		static ::System::Void ResetStatics()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_RESETSTATICS_OFFSET))();
		}

		static ::System::Void RequestRepaint()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_REQUESTREPAINT_OFFSET))();
		}

		static ::System::Boolean TryGetPlayerPosition(::UnityEngine::Vector3& position)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_TRYGETPLAYERPOSITION_OFFSET))(position);
		}

		::System::Void AppendChildObjectsToLists()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_APPENDCHILDOBJECTSTOLISTS_OFFSET))(this);
		}

		static ::System::Boolean ContainsChildObject(::System::Collections::Generic::List_1<::UnityEngine::Object*>* targets, ::UnityEngine::GameObject* child)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::UnityEngine::Object*>*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_CONTAINSCHILDOBJECT_OFFSET))(targets, child);
		}

		::System::Void SyncProperties(::System::Collections::Generic::List_1<::UnityEngine::Object*>* targets, ::System::Collections::Generic::Dictionary_2<::UnityEngine::MeshRenderer*, ::System::Object*>* properties, ::System::Int32 propertyId, ::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Object*>*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::MeshRenderer*, ::System::Object*>*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_SYNCPROPERTIES_OFFSET))(this, targets, properties, propertyId, value);
		}

		::System::Boolean ApplyProperty(::UnityEngine::MeshRenderer* renderer, ::UnityEngine::Rendering::Universal::SelectiveSceneEffectController_RendererState* state, ::System::Int32 propertyId, ::System::Single value)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::MeshRenderer*, ::UnityEngine::Rendering::Universal::SelectiveSceneEffectController_RendererState*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_APPLYPROPERTY_OFFSET))(this, renderer, state, propertyId, value);
		}

		::System::Void ReadPropertyBlock(::UnityEngine::MeshRenderer* renderer, ::System::Int32 index)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshRenderer*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_READPROPERTYBLOCK_OFFSET))(this, renderer, index);
		}

		::System::Void WritePropertyBlock(::UnityEngine::MeshRenderer* renderer, ::System::Int32 index)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshRenderer*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_WRITEPROPERTYBLOCK_OFFSET))(this, renderer, index);
		}

		::System::Void CaptureProperty(::UnityEngine::MeshRenderer* renderer, ::System::Int32 index, ::System::Collections::Generic::List_1<::System::Object*>* properties, ::System::Int32 propertyId)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshRenderer*, ::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_CAPTUREPROPERTY_OFFSET))(this, renderer, index, properties, propertyId);
		}

		::System::Void RestoreRenderer(::UnityEngine::MeshRenderer* renderer, ::UnityEngine::Rendering::Universal::SelectiveSceneEffectController_RendererState* state, ::System::Int32 propertyId)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshRenderer*, ::UnityEngine::Rendering::Universal::SelectiveSceneEffectController_RendererState*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_RESTORERENDERER_OFFSET))(this, renderer, state, propertyId);
		}

		::System::Void RestoreProperties(::System::Collections::Generic::Dictionary_2<::UnityEngine::MeshRenderer*, ::System::Object*>* properties, ::System::Int32 propertyId)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::UnityEngine::MeshRenderer*, ::System::Object*>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_RESTOREPROPERTIES_OFFSET))(this, properties, propertyId);
		}

		::System::Void Restore()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_RESTORE_OFFSET))(this);
		}

		static ::System::Boolean IsSupportedShader(::UnityEngine::Shader* shader)
		{
			return ((::System::Boolean(*)(::UnityEngine::Shader*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_ISSUPPORTEDSHADER_OFFSET))(shader);
		}

		::System::Void WarnUnsupported(::UnityEngine::Material* material)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_WARNUNSUPPORTED_OFFSET))(this, material);
		}

		static ::System::Void CollectSceneMeshRenderers(::System::Collections::Generic::List_1<::UnityEngine::Object*>* targets, ::System::Collections::Generic::HashSet_1<::UnityEngine::MeshRenderer*>* result, ::System::Collections::Generic::List_1<::UnityEngine::MeshRenderer*>* children)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::Object*>*, ::System::Collections::Generic::HashSet_1<::UnityEngine::MeshRenderer*>*, ::System::Collections::Generic::List_1<::UnityEngine::MeshRenderer*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_COLLECTSCENEMESHRENDERERS_OFFSET))(targets, result, children);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}
	};
}
