#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVREventType.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETEVENTTYPENAMEFROMENUM_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15385CD0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETEVENTTYPENAMEFROMENUM_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15385D40)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETEVENTTYPENAMEFROMENUM_INVOKE_OFFSET UNITYSDK_OFFSET(0x15385CC0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETEVENTTYPENAMEFROMENUM__CTOR_OFFSET UNITYSDK_OFFSET(0x15385C50)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRSystem__GetEventTypeNameFromEnum_TypeDefinitionIndex = 56384;

	class IVRSystem__GetEventTypeNameFromEnum : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETEVENTTYPENAMEFROMENUM__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::IntPtr Invoke(::ZenFulcrum::VR::OpenVRBinding::EVREventType E0C88559A7ADD7F9)
		{
			return ((::System::IntPtr(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::EVREventType))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETEVENTTYPENAMEFROMENUM_INVOKE_OFFSET))(this, E0C88559A7ADD7F9);
		}

		::System::IAsyncResult* BeginInvoke(::ZenFulcrum::VR::OpenVRBinding::EVREventType E0C88559A7ADD7F9, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::EVREventType, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETEVENTTYPENAMEFROMENUM_BEGININVOKE_OFFSET))(this, E0C88559A7ADD7F9, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::IntPtr EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETEVENTTYPENAMEFROMENUM_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
