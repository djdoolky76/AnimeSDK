#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVREye.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETPROJECTIONRAW_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15383840)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETPROJECTIONRAW_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15383930)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETPROJECTIONRAW_INVOKE_OFFSET UNITYSDK_OFFSET(0x15383810)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETPROJECTIONRAW__CTOR_OFFSET UNITYSDK_OFFSET(0x153837A0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRSystem__GetProjectionRaw_TypeDefinitionIndex = 56355;

	class IVRSystem__GetProjectionRaw : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETPROJECTIONRAW__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::ZenFulcrum::VR::OpenVRBinding::EVREye A394FA4B60866ED5, ::System::Single& B4115965457ABACB, ::System::Single& F7051FDE652B4AD8, ::System::Single& EE8E0B90F772718D, ::System::Single& AC6F15CF3B3E35BA)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETPROJECTIONRAW_INVOKE_OFFSET))(this, A394FA4B60866ED5, B4115965457ABACB, F7051FDE652B4AD8, EE8E0B90F772718D, AC6F15CF3B3E35BA);
		}

		::System::IAsyncResult* BeginInvoke(::ZenFulcrum::VR::OpenVRBinding::EVREye A394FA4B60866ED5, ::System::Single& B4115965457ABACB, ::System::Single& F7051FDE652B4AD8, ::System::Single& EE8E0B90F772718D, ::System::Single& AC6F15CF3B3E35BA, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETPROJECTIONRAW_BEGININVOKE_OFFSET))(this, A394FA4B60866ED5, B4115965457ABACB, F7051FDE652B4AD8, EE8E0B90F772718D, AC6F15CF3B3E35BA, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::Single& B4115965457ABACB, ::System::Single& F7051FDE652B4AD8, ::System::Single& EE8E0B90F772718D, ::System::Single& AC6F15CF3B3E35BA, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRSYSTEM__GETPROJECTIONRAW_ENDINVOKE_OFFSET))(this, B4115965457ABACB, F7051FDE652B4AD8, EE8E0B90F772718D, AC6F15CF3B3E35BA, EA4F97DD668BF1E6);
		}
	};
}
