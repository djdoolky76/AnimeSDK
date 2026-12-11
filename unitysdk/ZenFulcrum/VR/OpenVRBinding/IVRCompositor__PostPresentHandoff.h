#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__POSTPRESENTHANDOFF_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1537B5A0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__POSTPRESENTHANDOFF_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1537B5D0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__POSTPRESENTHANDOFF_INVOKE_OFFSET UNITYSDK_OFFSET(0x1537B590)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__POSTPRESENTHANDOFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1537B530)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRCompositor__PostPresentHandoff_TypeDefinitionIndex = 56308;

	class IVRCompositor__PostPresentHandoff : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__POSTPRESENTHANDOFF__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__POSTPRESENTHANDOFF_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__POSTPRESENTHANDOFF_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__POSTPRESENTHANDOFF_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
