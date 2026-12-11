#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWDASHBOARD_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1539CFC0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWDASHBOARD_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1539CFE0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWDASHBOARD_INVOKE_OFFSET UNITYSDK_OFFSET(0x1539CFB0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWDASHBOARD__CTOR_OFFSET UNITYSDK_OFFSET(0x1539CF40)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVROverlay__ShowDashboard_TypeDefinitionIndex = 56718;

	class IVROverlay__ShowDashboard : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWDASHBOARD__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* F2E4AF0084E2B95B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWDASHBOARD_INVOKE_OFFSET))(this, F2E4AF0084E2B95B);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* F2E4AF0084E2B95B, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWDASHBOARD_BEGININVOKE_OFFSET))(this, F2E4AF0084E2B95B, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__SHOWDASHBOARD_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
