#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRSettingsError.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSETTINGS__SETFLOAT_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15393A60)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSETTINGS__SETFLOAT_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15393B20)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSETTINGS__SETFLOAT_INVOKE_OFFSET UNITYSDK_OFFSET(0x15393A30)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSETTINGS__SETFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0x153939B0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRSettings__SetFloat_TypeDefinitionIndex = 56597;

	class IVRSettings__SetFloat : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSETTINGS__SETFLOAT__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* A7C3BB5175EE4C16, ::System::String* E1AECEB6757346B0, ::System::Single EE45F684D098E813, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError& E0BCC9D765C4115A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Single, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSETTINGS__SETFLOAT_INVOKE_OFFSET))(this, A7C3BB5175EE4C16, E1AECEB6757346B0, EE45F684D098E813, E0BCC9D765C4115A);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* A7C3BB5175EE4C16, ::System::String* E1AECEB6757346B0, ::System::Single EE45F684D098E813, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError& E0BCC9D765C4115A, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Single, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSETTINGS__SETFLOAT_BEGININVOKE_OFFSET))(this, A7C3BB5175EE4C16, E1AECEB6757346B0, EE45F684D098E813, E0BCC9D765C4115A, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError& E0BCC9D765C4115A, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSETTINGS__SETFLOAT_ENDINVOKE_OFFSET))(this, E0BCC9D765C4115A, EA4F97DD668BF1E6);
		}
	};
}
