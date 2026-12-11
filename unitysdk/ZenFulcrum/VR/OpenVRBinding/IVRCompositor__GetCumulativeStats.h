#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/Compositor_CumulativeStats.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETCUMULATIVESTATS_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1537B9E0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETCUMULATIVESTATS_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1537BA70)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETCUMULATIVESTATS_INVOKE_OFFSET UNITYSDK_OFFSET(0x1537B9D0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETCUMULATIVESTATS__CTOR_OFFSET UNITYSDK_OFFSET(0x1537B950)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRCompositor__GetCumulativeStats_TypeDefinitionIndex = 56312;

	class IVRCompositor__GetCumulativeStats : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETCUMULATIVESTATS__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::ZenFulcrum::VR::OpenVRBinding::Compositor_CumulativeStats& E7DE7A0AE2E19210, ::System::UInt32 B86CD8D8379C5115)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::Compositor_CumulativeStats&, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETCUMULATIVESTATS_INVOKE_OFFSET))(this, E7DE7A0AE2E19210, B86CD8D8379C5115);
		}

		::System::IAsyncResult* BeginInvoke(::ZenFulcrum::VR::OpenVRBinding::Compositor_CumulativeStats& E7DE7A0AE2E19210, ::System::UInt32 B86CD8D8379C5115, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::Compositor_CumulativeStats&, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETCUMULATIVESTATS_BEGININVOKE_OFFSET))(this, E7DE7A0AE2E19210, B86CD8D8379C5115, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::ZenFulcrum::VR::OpenVRBinding::Compositor_CumulativeStats& E7DE7A0AE2E19210, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::Compositor_CumulativeStats&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__GETCUMULATIVESTATS_ENDINVOKE_OFFSET))(this, E7DE7A0AE2E19210, EA4F97DD668BF1E6);
		}
	};
}
