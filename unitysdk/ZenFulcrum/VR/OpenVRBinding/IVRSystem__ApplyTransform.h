#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/HmdMatrix34_t.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/TrackedDevicePose_t.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__APPLYTRANSFORM_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x153849D0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__APPLYTRANSFORM_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15384A80)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__APPLYTRANSFORM_INVOKE_OFFSET UNITYSDK_OFFSET(0x153849B0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__APPLYTRANSFORM__CTOR_OFFSET UNITYSDK_OFFSET(0x15384930)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRSystem__ApplyTransform_TypeDefinitionIndex = 56370;

	class IVRSystem__ApplyTransform : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__APPLYTRANSFORM__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t& E46450BCEBB6D4EB, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t& BBC9AE38781BE9A1, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t& A44C76AB3187D00C)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t&, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t&, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__APPLYTRANSFORM_INVOKE_OFFSET))(this, E46450BCEBB6D4EB, BBC9AE38781BE9A1, A44C76AB3187D00C);
		}

		::System::IAsyncResult* BeginInvoke(::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t& E46450BCEBB6D4EB, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t& BBC9AE38781BE9A1, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t& A44C76AB3187D00C, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t&, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t&, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__APPLYTRANSFORM_BEGININVOKE_OFFSET))(this, E46450BCEBB6D4EB, BBC9AE38781BE9A1, A44C76AB3187D00C, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t& E46450BCEBB6D4EB, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t& BBC9AE38781BE9A1, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t& A44C76AB3187D00C, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t&, ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t&, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__APPLYTRANSFORM_ENDINVOKE_OFFSET))(this, E46450BCEBB6D4EB, BBC9AE38781BE9A1, A44C76AB3187D00C, EA4F97DD668BF1E6);
		}
	};
}
