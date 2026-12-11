#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/XRPass.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/XRPassCreateInfo.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_XRPASSUNIVERSAL_CREATE_OFFSET UNITYSDK_OFFSET(0x14E840F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_XRPASSUNIVERSAL_GET_CANMARKLATELATCH_OFFSET UNITYSDK_OFFSET(0x14E840E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_XRPASSUNIVERSAL_GET_HASMARKEDLATELATCH_OFFSET UNITYSDK_OFFSET(0x14E84200)
#define UNITYENGINE_RENDERING_UNIVERSAL_XRPASSUNIVERSAL_GET_ISLATELATCHENABLED_OFFSET UNITYSDK_OFFSET(0x14E840C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_XRPASSUNIVERSAL_RELEASE_OFFSET UNITYSDK_OFFSET(0x14E84210)
#define UNITYENGINE_RENDERING_UNIVERSAL_XRPASSUNIVERSAL_SET_CANMARKLATELATCH_OFFSET UNITYSDK_OFFSET(0x14E84190)
#define UNITYENGINE_RENDERING_UNIVERSAL_XRPASSUNIVERSAL_SET_HASMARKEDLATELATCH_OFFSET UNITYSDK_OFFSET(0x14E840D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_XRPASSUNIVERSAL_SET_ISLATELATCHENABLED_OFFSET UNITYSDK_OFFSET(0x14E841A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_XRPASSUNIVERSAL__CTOR_OFFSET UNITYSDK_OFFSET(0x14E841B0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int XRPassUniversal_TypeDefinitionIndex = 48157;

	class XRPassUniversal : public ::UnityEngine::Experimental::Rendering::XRPass
	{
	public:
		::System::Boolean _canMarkLateLatch_k__BackingField; // 0x6F0
		::System::Boolean _hasMarkedLateLatch_k__BackingField; // 0x6F1
		::System::Boolean _isLateLatchEnabled_k__BackingField; // 0x6F2

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_XRPASSUNIVERSAL__CTOR_OFFSET))(this);
		}

		::System::Boolean get_isLateLatchEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_XRPASSUNIVERSAL_GET_ISLATELATCHENABLED_OFFSET))(this);
		}

		::System::Void set_hasMarkedLateLatch(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_XRPASSUNIVERSAL_SET_HASMARKEDLATELATCH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_canMarkLateLatch()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_XRPASSUNIVERSAL_GET_CANMARKLATELATCH_OFFSET))(this);
		}

		static ::UnityEngine::Experimental::Rendering::XRPass* Create(::UnityEngine::Experimental::Rendering::XRPassCreateInfo E67C943AF6BC45EF)
		{
			return ((::UnityEngine::Experimental::Rendering::XRPass*(*)(::UnityEngine::Experimental::Rendering::XRPassCreateInfo))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_XRPASSUNIVERSAL_CREATE_OFFSET))(E67C943AF6BC45EF);
		}

		::System::Void set_canMarkLateLatch(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_XRPASSUNIVERSAL_SET_CANMARKLATELATCH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_isLateLatchEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_XRPASSUNIVERSAL_SET_ISLATELATCHENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_hasMarkedLateLatch()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_XRPASSUNIVERSAL_GET_HASMARKEDLATELATCH_OFFSET))(this);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_XRPASSUNIVERSAL_RELEASE_OFFSET))(this);
		}
	};
}
