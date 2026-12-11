#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRCompositorError.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVREye.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRSubmitFlags.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/Texture_t.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/VRTextureBounds_t.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SUBMIT_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1537B380)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SUBMIT_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1537B450)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SUBMIT_INVOKE_OFFSET UNITYSDK_OFFSET(0x1537B350)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SUBMIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1537B2E0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRCompositor__Submit_TypeDefinitionIndex = 56306;

	class IVRCompositor__Submit : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SUBMIT__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError Invoke(::ZenFulcrum::VR::OpenVRBinding::EVREye A394FA4B60866ED5, ::ZenFulcrum::VR::OpenVRBinding::Texture_t& EFBC8D404AABBC4A, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t& F8205FCBCEA2E7B0, ::ZenFulcrum::VR::OpenVRBinding::EVRSubmitFlags F75BB441F6609081)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::ZenFulcrum::VR::OpenVRBinding::Texture_t&, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t&, ::ZenFulcrum::VR::OpenVRBinding::EVRSubmitFlags))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SUBMIT_INVOKE_OFFSET))(this, A394FA4B60866ED5, EFBC8D404AABBC4A, F8205FCBCEA2E7B0, F75BB441F6609081);
		}

		::System::IAsyncResult* BeginInvoke(::ZenFulcrum::VR::OpenVRBinding::EVREye A394FA4B60866ED5, ::ZenFulcrum::VR::OpenVRBinding::Texture_t& EFBC8D404AABBC4A, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t& F8205FCBCEA2E7B0, ::ZenFulcrum::VR::OpenVRBinding::EVRSubmitFlags F75BB441F6609081, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::ZenFulcrum::VR::OpenVRBinding::Texture_t&, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t&, ::ZenFulcrum::VR::OpenVRBinding::EVRSubmitFlags, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SUBMIT_BEGININVOKE_OFFSET))(this, A394FA4B60866ED5, EFBC8D404AABBC4A, F8205FCBCEA2E7B0, F75BB441F6609081, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError EndInvoke(::ZenFulcrum::VR::OpenVRBinding::Texture_t& EFBC8D404AABBC4A, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t& F8205FCBCEA2E7B0, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::Texture_t&, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SUBMIT_ENDINVOKE_OFFSET))(this, EFBC8D404AABBC4A, F8205FCBCEA2E7B0, EA4F97DD668BF1E6);
		}
	};
}
