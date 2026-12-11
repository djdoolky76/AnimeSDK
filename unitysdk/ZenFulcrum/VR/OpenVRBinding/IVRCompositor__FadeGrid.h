#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__FADEGRID_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1537BDF0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__FADEGRID_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1537BE70)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__FADEGRID_INVOKE_OFFSET UNITYSDK_OFFSET(0x1537BDE0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__FADEGRID__CTOR_OFFSET UNITYSDK_OFFSET(0x1537BD70)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRCompositor__FadeGrid_TypeDefinitionIndex = 56315;

	class IVRCompositor__FadeGrid : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__FADEGRID__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Single FE31BEC3646A495C, ::System::Boolean A821B6DC8907C836)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__FADEGRID_INVOKE_OFFSET))(this, FE31BEC3646A495C, A821B6DC8907C836);
		}

		::System::IAsyncResult* BeginInvoke(::System::Single FE31BEC3646A495C, ::System::Boolean A821B6DC8907C836, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Single, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__FADEGRID_BEGININVOKE_OFFSET))(this, FE31BEC3646A495C, A821B6DC8907C836, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__FADEGRID_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
