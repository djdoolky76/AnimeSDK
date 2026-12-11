#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVREye.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/IVRExtendedDisplay.h"

#define ZENFULCRUM_VR_OPENVRBINDING_CVREXTENDEDDISPLAY_GETDXGIOUTPUTINFO_OFFSET UNITYSDK_OFFSET(0x153725A0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVREXTENDEDDISPLAY_GETEYEOUTPUTVIEWPORT_OFFSET UNITYSDK_OFFSET(0x153725D0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVREXTENDEDDISPLAY_GETWINDOWBOUNDS_OFFSET UNITYSDK_OFFSET(0x15372620)
#define ZENFULCRUM_VR_OPENVRBINDING_CVREXTENDEDDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x15372670)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int CVRExtendedDisplay_TypeDefinitionIndex = 56272;

	class CVRExtendedDisplay : public ::System::Object
	{
	public:
		::ZenFulcrum::VR::OpenVRBinding::IVRExtendedDisplay FnTable; // 0x10

		::System::Void _ctor(::System::IntPtr B41A70521D5CDEBA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVREXTENDEDDISPLAY__CTOR_OFFSET))(this, B41A70521D5CDEBA);
		}

		::System::Void GetDXGIOutputInfo(::System::Int32& AFCC22EC7CBEB5A6, ::System::Int32& F29A030CB236B5D0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVREXTENDEDDISPLAY_GETDXGIOUTPUTINFO_OFFSET))(this, AFCC22EC7CBEB5A6, F29A030CB236B5D0);
		}

		::System::Void GetEyeOutputViewport(::ZenFulcrum::VR::OpenVRBinding::EVREye A394FA4B60866ED5, ::System::UInt32& BA5A2E11FE163D61, ::System::UInt32& FFE3B4C68A4D7D95, ::System::UInt32& A5DE6C095C49698E, ::System::UInt32& F564675BE0AAC693)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::System::UInt32&, ::System::UInt32&, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVREXTENDEDDISPLAY_GETEYEOUTPUTVIEWPORT_OFFSET))(this, A394FA4B60866ED5, BA5A2E11FE163D61, FFE3B4C68A4D7D95, A5DE6C095C49698E, F564675BE0AAC693);
		}

		::System::Void GetWindowBounds(::System::Int32& BA5A2E11FE163D61, ::System::Int32& FFE3B4C68A4D7D95, ::System::UInt32& A5DE6C095C49698E, ::System::UInt32& F564675BE0AAC693)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::Int32&, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVREXTENDEDDISPLAY_GETWINDOWBOUNDS_OFFSET))(this, BA5A2E11FE163D61, FFE3B4C68A4D7D95, A5DE6C095C49698E, F564675BE0AAC693);
		}
	};
}
