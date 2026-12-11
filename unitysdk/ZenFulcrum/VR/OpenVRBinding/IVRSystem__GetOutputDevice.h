#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/ETextureType.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETOUTPUTDEVICE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15383FE0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETOUTPUTDEVICE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15384090)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETOUTPUTDEVICE_INVOKE_OFFSET UNITYSDK_OFFSET(0x15383FC0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETOUTPUTDEVICE__CTOR_OFFSET UNITYSDK_OFFSET(0x15383F40)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRSystem__GetOutputDevice_TypeDefinitionIndex = 56361;

	class IVRSystem__GetOutputDevice : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETOUTPUTDEVICE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::UInt64& F0F3A76CAD4BF570, ::ZenFulcrum::VR::OpenVRBinding::ETextureType B7576F642328696E, ::System::IntPtr A665B1F13616BDFF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64&, ::ZenFulcrum::VR::OpenVRBinding::ETextureType, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETOUTPUTDEVICE_INVOKE_OFFSET))(this, F0F3A76CAD4BF570, B7576F642328696E, A665B1F13616BDFF);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt64& F0F3A76CAD4BF570, ::ZenFulcrum::VR::OpenVRBinding::ETextureType B7576F642328696E, ::System::IntPtr A665B1F13616BDFF, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt64&, ::ZenFulcrum::VR::OpenVRBinding::ETextureType, ::System::IntPtr, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETOUTPUTDEVICE_BEGININVOKE_OFFSET))(this, F0F3A76CAD4BF570, B7576F642328696E, A665B1F13616BDFF, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::UInt64& F0F3A76CAD4BF570, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETOUTPUTDEVICE_ENDINVOKE_OFFSET))(this, F0F3A76CAD4BF570, EA4F97DD668BF1E6);
		}
	};
}
