#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVROverlayError.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__CREATEDASHBOARDOVERLAY_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1539CA50)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__CREATEDASHBOARDOVERLAY_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1539CAD0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__CREATEDASHBOARDOVERLAY_INVOKE_OFFSET UNITYSDK_OFFSET(0x1539CA20)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__CREATEDASHBOARDOVERLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x1539C9A0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVROverlay__CreateDashboardOverlay_TypeDefinitionIndex = 56713;

	class IVROverlay__CreateDashboardOverlay : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__CREATEDASHBOARDOVERLAY__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVROverlayError Invoke(::System::String* FF25C69C6C2CB1AC, ::System::String* BBDAD8B35B63A4DF, ::System::UInt64& EC418D9941CE5CA1, ::System::UInt64& EE254CA5525D7CE3)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVROverlayError(*)(::PVOID, ::System::String*, ::System::String*, ::System::UInt64&, ::System::UInt64&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__CREATEDASHBOARDOVERLAY_INVOKE_OFFSET))(this, FF25C69C6C2CB1AC, BBDAD8B35B63A4DF, EC418D9941CE5CA1, EE254CA5525D7CE3);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* FF25C69C6C2CB1AC, ::System::String* BBDAD8B35B63A4DF, ::System::UInt64& EC418D9941CE5CA1, ::System::UInt64& EE254CA5525D7CE3, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::String*, ::System::UInt64&, ::System::UInt64&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__CREATEDASHBOARDOVERLAY_BEGININVOKE_OFFSET))(this, FF25C69C6C2CB1AC, BBDAD8B35B63A4DF, EC418D9941CE5CA1, EE254CA5525D7CE3, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVROverlayError EndInvoke(::System::UInt64& EC418D9941CE5CA1, ::System::UInt64& EE254CA5525D7CE3, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVROverlayError(*)(::PVOID, ::System::UInt64&, ::System::UInt64&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__CREATEDASHBOARDOVERLAY_ENDINVOKE_OFFSET))(this, EC418D9941CE5CA1, EE254CA5525D7CE3, EA4F97DD668BF1E6);
		}
	};
}
