#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EColorSpace.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/ETextureType.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVROverlayError.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/VRTextureBounds_t.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYTEXTURE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1539C550)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYTEXTURE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1539C6C0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYTEXTURE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1539C500)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYTEXTURE__CTOR_OFFSET UNITYSDK_OFFSET(0x1539C490)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVROverlay__GetOverlayTexture_TypeDefinitionIndex = 56710;

	class IVROverlay__GetOverlayTexture : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYTEXTURE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVROverlayError Invoke(::System::UInt64 F0BF46B62C01EF30, ::System::IntPtr& EBCB01E4CF25FD1F, ::System::IntPtr E0BA9C0149C967D6, ::System::UInt32& ABA1C3FC8B86CFED, ::System::UInt32& F0300B27064DF8D2, ::System::UInt32& FC2525A6F35F9574, ::ZenFulcrum::VR::OpenVRBinding::ETextureType& ACBEAAFB153D07E3, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace& AF515A7CDB2F4C9C, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t& FBD4FC86CE65E522)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVROverlayError(*)(::PVOID, ::System::UInt64, ::System::IntPtr&, ::System::IntPtr, ::System::UInt32&, ::System::UInt32&, ::System::UInt32&, ::ZenFulcrum::VR::OpenVRBinding::ETextureType&, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace&, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYTEXTURE_INVOKE_OFFSET))(this, F0BF46B62C01EF30, EBCB01E4CF25FD1F, E0BA9C0149C967D6, ABA1C3FC8B86CFED, F0300B27064DF8D2, FC2525A6F35F9574, ACBEAAFB153D07E3, AF515A7CDB2F4C9C, FBD4FC86CE65E522);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt64 F0BF46B62C01EF30, ::System::IntPtr& EBCB01E4CF25FD1F, ::System::IntPtr E0BA9C0149C967D6, ::System::UInt32& ABA1C3FC8B86CFED, ::System::UInt32& F0300B27064DF8D2, ::System::UInt32& FC2525A6F35F9574, ::ZenFulcrum::VR::OpenVRBinding::ETextureType& ACBEAAFB153D07E3, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace& AF515A7CDB2F4C9C, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t& FBD4FC86CE65E522, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt64, ::System::IntPtr&, ::System::IntPtr, ::System::UInt32&, ::System::UInt32&, ::System::UInt32&, ::ZenFulcrum::VR::OpenVRBinding::ETextureType&, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace&, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYTEXTURE_BEGININVOKE_OFFSET))(this, F0BF46B62C01EF30, EBCB01E4CF25FD1F, E0BA9C0149C967D6, ABA1C3FC8B86CFED, F0300B27064DF8D2, FC2525A6F35F9574, ACBEAAFB153D07E3, AF515A7CDB2F4C9C, FBD4FC86CE65E522, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVROverlayError EndInvoke(::System::IntPtr& EBCB01E4CF25FD1F, ::System::UInt32& ABA1C3FC8B86CFED, ::System::UInt32& F0300B27064DF8D2, ::System::UInt32& FC2525A6F35F9574, ::ZenFulcrum::VR::OpenVRBinding::ETextureType& ACBEAAFB153D07E3, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace& AF515A7CDB2F4C9C, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t& FBD4FC86CE65E522, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVROverlayError(*)(::PVOID, ::System::IntPtr&, ::System::UInt32&, ::System::UInt32&, ::System::UInt32&, ::ZenFulcrum::VR::OpenVRBinding::ETextureType&, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace&, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY__GETOVERLAYTEXTURE_ENDINVOKE_OFFSET))(this, EBCB01E4CF25FD1F, ABA1C3FC8B86CFED, F0300B27064DF8D2, FC2525A6F35F9574, ACBEAAFB153D07E3, AF515A7CDB2F4C9C, FBD4FC86CE65E522, EA4F97DD668BF1E6);
		}
	};
}
