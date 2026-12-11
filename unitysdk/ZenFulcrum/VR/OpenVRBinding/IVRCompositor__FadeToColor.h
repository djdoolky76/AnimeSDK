#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__FADETOCOLOR_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1537BB40)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__FADETOCOLOR_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1537BC40)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__FADETOCOLOR_INVOKE_OFFSET UNITYSDK_OFFSET(0x1537BB00)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__FADETOCOLOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1537BA90)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRCompositor__FadeToColor_TypeDefinitionIndex = 56313;

	class IVRCompositor__FadeToColor : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__FADETOCOLOR__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Single FE31BEC3646A495C, ::System::Single FB87CE24CA4B8F58, ::System::Single BAAA50BE88F766B4, ::System::Single AE86C5C612DE8214, ::System::Single F2B219F6B30565CA, ::System::Boolean E87F92C71175FF7D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__FADETOCOLOR_INVOKE_OFFSET))(this, FE31BEC3646A495C, FB87CE24CA4B8F58, BAAA50BE88F766B4, AE86C5C612DE8214, F2B219F6B30565CA, E87F92C71175FF7D);
		}

		::System::IAsyncResult* BeginInvoke(::System::Single FE31BEC3646A495C, ::System::Single FB87CE24CA4B8F58, ::System::Single BAAA50BE88F766B4, ::System::Single AE86C5C612DE8214, ::System::Single F2B219F6B30565CA, ::System::Boolean E87F92C71175FF7D, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__FADETOCOLOR_BEGININVOKE_OFFSET))(this, FE31BEC3646A495C, FB87CE24CA4B8F58, BAAA50BE88F766B4, AE86C5C612DE8214, F2B219F6B30565CA, E87F92C71175FF7D, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR__FADETOCOLOR_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
