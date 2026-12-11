#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::VFX { class VisualEffectAsset; }

#define UNITYENGINE_VFX_VFXEVENTATTRIBUTE_CREATEEVENTATTRIBUTEWRAPPER_OFFSET UNITYSDK_OFFSET(0x15346930)
#define UNITYENGINE_VFX_VFXEVENTATTRIBUTE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15346A50)
#define UNITYENGINE_VFX_VFXEVENTATTRIBUTE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x15346980)
#define UNITYENGINE_VFX_VFXEVENTATTRIBUTE_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x15346A90)
#define UNITYENGINE_VFX_VFXEVENTATTRIBUTE_INTERNAL_DESTROY_OFFSET UNITYSDK_OFFSET(0x15346A40)
#define UNITYENGINE_VFX_VFXEVENTATTRIBUTE_INTERNAL_INITFROMASSET_OFFSET UNITYSDK_OFFSET(0x153468A0)
#define UNITYENGINE_VFX_VFXEVENTATTRIBUTE_INTERNAL_INSTANCIATEVFXEVENTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x15346AA0)
#define UNITYENGINE_VFX_VFXEVENTATTRIBUTE_RELEASE_OFFSET UNITYSDK_OFFSET(0x15346A00)
#define UNITYENGINE_VFX_VFXEVENTATTRIBUTE_SETWRAPVALUE_OFFSET UNITYSDK_OFFSET(0x153468B0)
#define UNITYENGINE_VFX_VFXEVENTATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x15346970)

namespace UnityEngine::VFX
{
	inline static constexpr unsigned int VFXEventAttribute_TypeDefinitionIndex = 61484;

	class VFXEventAttribute : public ::System::Object
	{
	public:
		::System::IntPtr m_Ptr; // 0x10
		::System::Boolean m_Owner; // 0x18
		::System::Byte _padding0[0x7];
		::UnityEngine::VFX::VisualEffectAsset* m_VfxAsset; // 0x20

		::System::Void _ctor(::System::IntPtr B1A3E144B1059284, ::System::Boolean B57A48BA7F25F541, ::UnityEngine::VFX::VisualEffectAsset* EA6AEBE56451B5BC)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean, ::UnityEngine::VFX::VisualEffectAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VFXEVENTATTRIBUTE__CTOR_OFFSET))(this, B1A3E144B1059284, B57A48BA7F25F541, EA6AEBE56451B5BC);
		}

		::System::Void Internal_InitFromAsset(::UnityEngine::VFX::VisualEffectAsset* EA6AEBE56451B5BC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::VFX::VisualEffectAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VFXEVENTATTRIBUTE_INTERNAL_INITFROMASSET_OFFSET))(this, EA6AEBE56451B5BC);
		}

		::System::Void SetWrapValue(::System::IntPtr BA00D3C5E0E6F4D8)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VFXEVENTATTRIBUTE_SETWRAPVALUE_OFFSET))(this, BA00D3C5E0E6F4D8);
		}

		static ::UnityEngine::VFX::VFXEventAttribute* CreateEventAttributeWrapper()
		{
			return ((::UnityEngine::VFX::VFXEventAttribute*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VFXEVENTATTRIBUTE_CREATEEVENTATTRIBUTEWRAPPER_OFFSET))();
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VFXEVENTATTRIBUTE_FINALIZE_OFFSET))(this);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VFXEVENTATTRIBUTE_RELEASE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VFXEVENTATTRIBUTE_DISPOSE_OFFSET))(this);
		}

		static ::System::IntPtr Internal_Create()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VFXEVENTATTRIBUTE_INTERNAL_CREATE_OFFSET))();
		}

		static ::UnityEngine::VFX::VFXEventAttribute* Internal_InstanciateVFXEventAttribute(::UnityEngine::VFX::VisualEffectAsset* EA6AEBE56451B5BC)
		{
			return ((::UnityEngine::VFX::VFXEventAttribute*(*)(::UnityEngine::VFX::VisualEffectAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VFXEVENTATTRIBUTE_INTERNAL_INSTANCIATEVFXEVENTATTRIBUTE_OFFSET))(EA6AEBE56451B5BC);
		}

		static ::System::Void Internal_Destroy(::System::IntPtr B1A3E144B1059284)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VFXEVENTATTRIBUTE_INTERNAL_DESTROY_OFFSET))(B1A3E144B1059284);
		}
	};
}
