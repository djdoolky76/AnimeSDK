#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVREye.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/HmdMatrix34_t.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETEYETOHEADTRANSFORM_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15383BA0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETEYETOHEADTRANSFORM_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15383C10)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETEYETOHEADTRANSFORM_INVOKE_OFFSET UNITYSDK_OFFSET(0x15383B80)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETEYETOHEADTRANSFORM__CTOR_OFFSET UNITYSDK_OFFSET(0x15383B10)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRSystem__GetEyeToHeadTransform_TypeDefinitionIndex = 56357;

	class IVRSystem__GetEyeToHeadTransform : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETEYETOHEADTRANSFORM__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t Invoke(::ZenFulcrum::VR::OpenVRBinding::EVREye A394FA4B60866ED5)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::EVREye))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETEYETOHEADTRANSFORM_INVOKE_OFFSET))(this, A394FA4B60866ED5);
		}

		::System::IAsyncResult* BeginInvoke(::ZenFulcrum::VR::OpenVRBinding::EVREye A394FA4B60866ED5, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETEYETOHEADTRANSFORM_BEGININVOKE_OFFSET))(this, A394FA4B60866ED5, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETEYETOHEADTRANSFORM_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
