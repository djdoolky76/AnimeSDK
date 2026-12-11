#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVREye.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/DistortionCoordinates_t.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__COMPUTEDISTORTION_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15383A00)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__COMPUTEDISTORTION_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15383AE0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__COMPUTEDISTORTION_INVOKE_OFFSET UNITYSDK_OFFSET(0x153839D0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__COMPUTEDISTORTION__CTOR_OFFSET UNITYSDK_OFFSET(0x15383960)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRSystem__ComputeDistortion_TypeDefinitionIndex = 56356;

	class IVRSystem__ComputeDistortion : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__COMPUTEDISTORTION__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::ZenFulcrum::VR::OpenVRBinding::EVREye A394FA4B60866ED5, ::System::Single B4661963DA20A625, ::System::Single E3AC215FAAE60CA5, ::ZenFulcrum::VR::OpenVRBinding::DistortionCoordinates_t& B5697F46D61A6F29)
		{
			return ((::System::Boolean(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::System::Single, ::System::Single, ::ZenFulcrum::VR::OpenVRBinding::DistortionCoordinates_t&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__COMPUTEDISTORTION_INVOKE_OFFSET))(this, A394FA4B60866ED5, B4661963DA20A625, E3AC215FAAE60CA5, B5697F46D61A6F29);
		}

		::System::IAsyncResult* BeginInvoke(::ZenFulcrum::VR::OpenVRBinding::EVREye A394FA4B60866ED5, ::System::Single B4661963DA20A625, ::System::Single E3AC215FAAE60CA5, ::ZenFulcrum::VR::OpenVRBinding::DistortionCoordinates_t& B5697F46D61A6F29, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::System::Single, ::System::Single, ::ZenFulcrum::VR::OpenVRBinding::DistortionCoordinates_t&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__COMPUTEDISTORTION_BEGININVOKE_OFFSET))(this, A394FA4B60866ED5, B4661963DA20A625, E3AC215FAAE60CA5, B5697F46D61A6F29, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::ZenFulcrum::VR::OpenVRBinding::DistortionCoordinates_t& B5697F46D61A6F29, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::DistortionCoordinates_t&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__COMPUTEDISTORTION_ENDINVOKE_OFFSET))(this, B5697F46D61A6F29, EA4F97DD668BF1E6);
		}
	};
}
