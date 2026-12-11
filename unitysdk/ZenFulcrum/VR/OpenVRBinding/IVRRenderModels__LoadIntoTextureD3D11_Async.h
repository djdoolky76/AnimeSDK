#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRRenderModelError.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__LOADINTOTEXTURED3D11_ASYNC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1538EEF0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__LOADINTOTEXTURED3D11_ASYNC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1538EF70)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__LOADINTOTEXTURED3D11_ASYNC_INVOKE_OFFSET UNITYSDK_OFFSET(0x1538EEE0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__LOADINTOTEXTURED3D11_ASYNC__CTOR_OFFSET UNITYSDK_OFFSET(0x1538EE70)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRRenderModels__LoadIntoTextureD3D11_Async_TypeDefinitionIndex = 56528;

	class IVRRenderModels__LoadIntoTextureD3D11_Async : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__LOADINTOTEXTURED3D11_ASYNC__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError Invoke(::System::Int32 F80BA410744E8EE2, ::System::IntPtr EFC2DA0618834685)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError(*)(::PVOID, ::System::Int32, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__LOADINTOTEXTURED3D11_ASYNC_INVOKE_OFFSET))(this, F80BA410744E8EE2, EFC2DA0618834685);
		}

		::System::IAsyncResult* BeginInvoke(::System::Int32 F80BA410744E8EE2, ::System::IntPtr EFC2DA0618834685, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::IntPtr, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__LOADINTOTEXTURED3D11_ASYNC_BEGININVOKE_OFFSET))(this, F80BA410744E8EE2, EFC2DA0618834685, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS__LOADINTOTEXTURED3D11_ASYNC_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
