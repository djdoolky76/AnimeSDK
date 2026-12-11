#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__GETPLAYAREASIZE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1538DE80)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__GETPLAYAREASIZE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1538DEF0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__GETPLAYAREASIZE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1538DE70)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__GETPLAYAREASIZE__CTOR_OFFSET UNITYSDK_OFFSET(0x1538DDF0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRChaperone__GetPlayAreaSize_TypeDefinitionIndex = 56504;

	class IVRChaperone__GetPlayAreaSize : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__GETPLAYAREASIZE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::System::Single& F4930EF4E70075CF, ::System::Single& A3CF499832D0D8DB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__GETPLAYAREASIZE_INVOKE_OFFSET))(this, F4930EF4E70075CF, A3CF499832D0D8DB);
		}

		::System::IAsyncResult* BeginInvoke(::System::Single& F4930EF4E70075CF, ::System::Single& A3CF499832D0D8DB, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Single&, ::System::Single&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__GETPLAYAREASIZE_BEGININVOKE_OFFSET))(this, F4930EF4E70075CF, A3CF499832D0D8DB, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::Single& F4930EF4E70075CF, ::System::Single& A3CF499832D0D8DB, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single&, ::System::Single&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRCHAPERONE__GETPLAYAREASIZE_ENDINVOKE_OFFSET))(this, F4930EF4E70075CF, A3CF499832D0D8DB, EA4F97DD668BF1E6);
		}
	};
}
