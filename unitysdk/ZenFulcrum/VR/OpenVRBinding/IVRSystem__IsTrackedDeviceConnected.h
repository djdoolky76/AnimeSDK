#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__ISTRACKEDDEVICECONNECTED_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15384E70)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__ISTRACKEDDEVICECONNECTED_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15384ED0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__ISTRACKEDDEVICECONNECTED_INVOKE_OFFSET UNITYSDK_OFFSET(0x15384E60)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__ISTRACKEDDEVICECONNECTED__CTOR_OFFSET UNITYSDK_OFFSET(0x15384DF0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRSystem__IsTrackedDeviceConnected_TypeDefinitionIndex = 56374;

	class IVRSystem__IsTrackedDeviceConnected : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__ISTRACKEDDEVICECONNECTED__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::System::UInt32 ED7286E7ACFF05E3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__ISTRACKEDDEVICECONNECTED_INVOKE_OFFSET))(this, ED7286E7ACFF05E3);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt32 ED7286E7ACFF05E3, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__ISTRACKEDDEVICECONNECTED_BEGININVOKE_OFFSET))(this, ED7286E7ACFF05E3, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__ISTRACKEDDEVICECONNECTED_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
