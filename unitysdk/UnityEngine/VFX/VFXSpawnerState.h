#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::VFX { class VFXEventAttribute; }

#define UNITYENGINE_VFX_VFXSPAWNERSTATE_CREATESPAWNERSTATEWRAPPER_OFFSET UNITYSDK_OFFSET(0x15346B50)
#define UNITYENGINE_VFX_VFXSPAWNERSTATE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15346C80)
#define UNITYENGINE_VFX_VFXSPAWNERSTATE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x15346E30)
#define UNITYENGINE_VFX_VFXSPAWNERSTATE_INTERNAL_DESTROY_OFFSET UNITYSDK_OFFSET(0x15346E20)
#define UNITYENGINE_VFX_VFXSPAWNERSTATE_PREPAREWRAPPER_OFFSET UNITYSDK_OFFSET(0x15346BA0)
#define UNITYENGINE_VFX_VFXSPAWNERSTATE_RELEASE_OFFSET UNITYSDK_OFFSET(0x15346CC0)
#define UNITYENGINE_VFX_VFXSPAWNERSTATE_SETWRAPVALUE_OFFSET UNITYSDK_OFFSET(0x15346CF0)
#define UNITYENGINE_VFX_VFXSPAWNERSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x15346B40)

namespace UnityEngine::VFX
{
	inline static constexpr unsigned int VFXSpawnerState_TypeDefinitionIndex = 61487;

	class VFXSpawnerState : public ::System::Object
	{
	public:
		::System::IntPtr m_Ptr; // 0x10
		::System::Boolean m_Owner; // 0x18
		::System::Byte _padding0[0x7];
		::UnityEngine::VFX::VFXEventAttribute* m_WrapEventAttribute; // 0x20

		::System::Void _ctor(::System::IntPtr B1A3E144B1059284, ::System::Boolean B57A48BA7F25F541)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VFXSPAWNERSTATE__CTOR_OFFSET))(this, B1A3E144B1059284, B57A48BA7F25F541);
		}

		static ::UnityEngine::VFX::VFXSpawnerState* CreateSpawnerStateWrapper()
		{
			return ((::UnityEngine::VFX::VFXSpawnerState*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VFXSPAWNERSTATE_CREATESPAWNERSTATEWRAPPER_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VFXSPAWNERSTATE_DISPOSE_OFFSET))(this);
		}

		::System::Void SetWrapValue(::System::IntPtr A8F6A5D14A3B46D2, ::System::IntPtr BA00D3C5E0E6F4D8)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VFXSPAWNERSTATE_SETWRAPVALUE_OFFSET))(this, A8F6A5D14A3B46D2, BA00D3C5E0E6F4D8);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VFXSPAWNERSTATE_RELEASE_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VFXSPAWNERSTATE_FINALIZE_OFFSET))(this);
		}

		::System::Void PrepareWrapper()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VFXSPAWNERSTATE_PREPAREWRAPPER_OFFSET))(this);
		}

		static ::System::Void Internal_Destroy(::System::IntPtr B1A3E144B1059284)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VFXSPAWNERSTATE_INTERNAL_DESTROY_OFFSET))(B1A3E144B1059284);
		}
	};
}
