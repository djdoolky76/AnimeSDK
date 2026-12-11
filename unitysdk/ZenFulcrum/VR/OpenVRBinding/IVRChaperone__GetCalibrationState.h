#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/ChaperoneCalibrationState.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__GETCALIBRATIONSTATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1538DD90)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__GETCALIBRATIONSTATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1538DDC0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__GETCALIBRATIONSTATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1538DD80)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__GETCALIBRATIONSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x1538DD20)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRChaperone__GetCalibrationState_TypeDefinitionIndex = 56503;

	class IVRChaperone__GetCalibrationState : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__GETCALIBRATIONSTATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::ChaperoneCalibrationState Invoke()
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::ChaperoneCalibrationState(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__GETCALIBRATIONSTATE_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__GETCALIBRATIONSTATE_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::ChaperoneCalibrationState EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::ChaperoneCalibrationState(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__GETCALIBRATIONSTATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
