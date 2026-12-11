#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering::Universal { class ShadowCaster2D; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2D_CACHEVALUES_OFFSET UNITYSDK_OFFSET(0x14EA1B80)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2D_GETSHADOWCASTERS_OFFSET UNITYSDK_OFFSET(0x14EA1D70)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2D_GETSHADOWGROUP_OFFSET UNITYSDK_OFFSET(0x14EA1D80)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2D_REGISTERSHADOWCASTER2D_OFFSET UNITYSDK_OFFSET(0x14EA1C20)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2D_UNREGISTERSHADOWCASTER2D_OFFSET UNITYSDK_OFFSET(0x14EA1D90)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2D__CTOR_OFFSET UNITYSDK_OFFSET(0x14EA0230)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShadowCasterGroup2D_TypeDefinitionIndex = 48234;

	class ShadowCasterGroup2D : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 m_ShadowGroup; // 0x20
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ShadowCaster2D*>* m_ShadowCasters; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2D__CTOR_OFFSET))(this);
		}

		::System::Void CacheValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2D_CACHEVALUES_OFFSET))(this);
		}

		::System::Void RegisterShadowCaster2D(::UnityEngine::Rendering::Universal::ShadowCaster2D* A8F13A89B48536E8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ShadowCaster2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2D_REGISTERSHADOWCASTER2D_OFFSET))(this, A8F13A89B48536E8);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ShadowCaster2D*>* GetShadowCasters()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ShadowCaster2D*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2D_GETSHADOWCASTERS_OFFSET))(this);
		}

		::System::Int32 GetShadowGroup()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2D_GETSHADOWGROUP_OFFSET))(this);
		}

		::System::Void UnregisterShadowCaster2D(::UnityEngine::Rendering::Universal::ShadowCaster2D* A8F13A89B48536E8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ShadowCaster2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2D_UNREGISTERSHADOWCASTER2D_OFFSET))(this, A8F13A89B48536E8);
		}
	};
}
