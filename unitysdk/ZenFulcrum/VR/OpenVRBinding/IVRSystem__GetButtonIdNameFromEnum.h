#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRButtonId.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETBUTTONIDNAMEFROMENUM_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x153863E0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETBUTTONIDNAMEFROMENUM_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15386450)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETBUTTONIDNAMEFROMENUM_INVOKE_OFFSET UNITYSDK_OFFSET(0x153863D0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETBUTTONIDNAMEFROMENUM__CTOR_OFFSET UNITYSDK_OFFSET(0x15386360)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRSystem__GetButtonIdNameFromEnum_TypeDefinitionIndex = 56389;

	class IVRSystem__GetButtonIdNameFromEnum : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETBUTTONIDNAMEFROMENUM__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::IntPtr Invoke(::ZenFulcrum::VR::OpenVRBinding::EVRButtonId FE985B053065C3BD)
		{
			return ((::System::IntPtr(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::EVRButtonId))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETBUTTONIDNAMEFROMENUM_INVOKE_OFFSET))(this, FE985B053065C3BD);
		}

		::System::IAsyncResult* BeginInvoke(::ZenFulcrum::VR::OpenVRBinding::EVRButtonId FE985B053065C3BD, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::EVRButtonId, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETBUTTONIDNAMEFROMENUM_BEGININVOKE_OFFSET))(this, FE985B053065C3BD, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::IntPtr EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETBUTTONIDNAMEFROMENUM_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
