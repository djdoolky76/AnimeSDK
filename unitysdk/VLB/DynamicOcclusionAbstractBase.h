#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/VLB/DynamicOcclusionAbstractBase_ProcessOcclusionSource.h"
#include "unitysdk/VLB/DynamicOcclusionUpdateRate.h"
#include "unitysdk/VLB/TransformUtils_Packed.h"

namespace System { class Action; }
namespace UnityEngine { class Camera; }
namespace VLB { class MaterialModifier_Callback; }
namespace VLB { class VolumetricLightBeamSD; }

#define VLB_DYNAMICOCCLUSIONABSTRACTBASE_ADD_ONOCCLUSIONPROCESSED_OFFSET UNITYSDK_OFFSET(0x1536D930)
#define VLB_DYNAMICOCCLUSIONABSTRACTBASE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1535D0B0)
#define VLB_DYNAMICOCCLUSIONABSTRACTBASE_DISABLEOCCLUSION_OFFSET UNITYSDK_OFFSET(0x1536D600)
#define VLB_DYNAMICOCCLUSIONABSTRACTBASE_GET__INTERNAL_LASTFRAMERENDERED_OFFSET UNITYSDK_OFFSET(0x1536D990)
#define VLB_DYNAMICOCCLUSIONABSTRACTBASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1535C380)
#define VLB_DYNAMICOCCLUSIONABSTRACTBASE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1535C800)
#define VLB_DYNAMICOCCLUSIONABSTRACTBASE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1536D780)
#define VLB_DYNAMICOCCLUSIONABSTRACTBASE_ONVALIDATEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1535D1A0)
#define VLB_DYNAMICOCCLUSIONABSTRACTBASE_ONWILLCAMERARENDER_OFFSET UNITYSDK_OFFSET(0x1536D9A0)
#define VLB_DYNAMICOCCLUSIONABSTRACTBASE_PROCESSOCCLUSIONMANUALLY_OFFSET UNITYSDK_OFFSET(0x1536DD90)
#define VLB_DYNAMICOCCLUSIONABSTRACTBASE_PROCESSOCCLUSION_OFFSET UNITYSDK_OFFSET(0x1536DA80)
#define VLB_DYNAMICOCCLUSIONABSTRACTBASE_REMOVE_ONOCCLUSIONPROCESSED_OFFSET UNITYSDK_OFFSET(0x1536DDA0)
#define VLB_DYNAMICOCCLUSIONABSTRACTBASE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1536D5F0)
#define VLB_DYNAMICOCCLUSIONABSTRACTBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x1535C670)
#define VLB_DYNAMICOCCLUSIONABSTRACTBASE__ONENABLE_B__24_0_OFFSET UNITYSDK_OFFSET(0x1536DE00)

namespace VLB
{
	inline static constexpr unsigned int DynamicOcclusionAbstractBase_TypeDefinitionIndex = 59105;

	class DynamicOcclusionAbstractBase : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Boolean* StaticGet__INTERNAL_ApplyRandomFrameOffset()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DynamicOcclusionAbstractBase_TypeDefinitionIndex)->GetStaticField(0xD098, 1);
		}
		// static const ::System::String* ClassName; // 0x0
		::VLB::DynamicOcclusionUpdateRate updateRate; // 0x20
		::System::Int32 waitXFrames; // 0x24
		::System::Action* onOcclusionProcessed; // 0x28
		::VLB::TransformUtils_Packed m_TransformPacked; // 0x30
		::System::Int32 m_LastFrameRendered; // 0x58
		::System::Byte _padding0[0x4];
		::VLB::VolumetricLightBeamSD* m_Master; // 0x60
		::VLB::MaterialModifier_Callback* m_MaterialModifierCallbackCached; // 0x68

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONABSTRACTBASE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONABSTRACTBASE__CTOR_OFFSET))(this);
		}

		::System::Void DisableOcclusion()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONABSTRACTBASE_DISABLEOCCLUSION_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONABSTRACTBASE_ONENABLE_OFFSET))(this);
		}

		::System::Void add_onOcclusionProcessed(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONABSTRACTBASE_ADD_ONOCCLUSIONPROCESSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get__INTERNAL_LastFrameRendered()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONABSTRACTBASE_GET__INTERNAL_LASTFRAMERENDERED_OFFSET))(this);
		}

		::System::Void OnWillCameraRender(::UnityEngine::Camera* A28C0032EBE9726B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONABSTRACTBASE_ONWILLCAMERARENDER_OFFSET))(this, A28C0032EBE9726B);
		}

		::System::Void ProcessOcclusionManually()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONABSTRACTBASE_PROCESSOCCLUSIONMANUALLY_OFFSET))(this);
		}

		::System::Void remove_onOcclusionProcessed(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONABSTRACTBASE_REMOVE_ONOCCLUSIONPROCESSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONABSTRACTBASE_ONDISABLE_OFFSET))(this);
		}

		::System::Void ProcessOcclusion(::VLB::DynamicOcclusionAbstractBase_ProcessOcclusionSource FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::DynamicOcclusionAbstractBase_ProcessOcclusionSource))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONABSTRACTBASE_PROCESSOCCLUSION_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONABSTRACTBASE_AWAKE_OFFSET))(this);
		}

		::System::Void _OnEnable_b__24_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONABSTRACTBASE__ONENABLE_B__24_0_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONABSTRACTBASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnValidateProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONABSTRACTBASE_ONVALIDATEPROPERTIES_OFFSET))(this);
		}
	};
}
