#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__FORCEBOUNDSVISIBLE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1538E510)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__FORCEBOUNDSVISIBLE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1538E570)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__FORCEBOUNDSVISIBLE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1538E500)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__FORCEBOUNDSVISIBLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1538E490)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRChaperone__ForceBoundsVisible_TypeDefinitionIndex = 56510;

	class IVRChaperone__ForceBoundsVisible : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__FORCEBOUNDSVISIBLE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Boolean B9B17682A3F23D75)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__FORCEBOUNDSVISIBLE_INVOKE_OFFSET))(this, B9B17682A3F23D75);
		}

		::System::IAsyncResult* BeginInvoke(::System::Boolean B9B17682A3F23D75, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__FORCEBOUNDSVISIBLE_BEGININVOKE_OFFSET))(this, B9B17682A3F23D75, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__FORCEBOUNDSVISIBLE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
