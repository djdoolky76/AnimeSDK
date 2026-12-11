#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/ETrackingUniverseOrigin.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SETTRACKINGSPACE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1537AD30)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SETTRACKINGSPACE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1537ADA0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SETTRACKINGSPACE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1537AD20)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SETTRACKINGSPACE__CTOR_OFFSET UNITYSDK_OFFSET(0x1537ACB0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRCompositor__SetTrackingSpace_TypeDefinitionIndex = 56301;

	class IVRCompositor__SetTrackingSpace : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SETTRACKINGSPACE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin E42D6D5E450FF76B)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SETTRACKINGSPACE_INVOKE_OFFSET))(this, E42D6D5E450FF76B);
		}

		::System::IAsyncResult* BeginInvoke(::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin E42D6D5E450FF76B, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SETTRACKINGSPACE_BEGININVOKE_OFFSET))(this, E42D6D5E450FF76B, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__SETTRACKINGSPACE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
