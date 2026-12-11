#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class Camera; }

#define VLB_VOLUMETRICLIGHTBEAMSD_ONWILLCAMERARENDERCB_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15369450)
#define VLB_VOLUMETRICLIGHTBEAMSD_ONWILLCAMERARENDERCB_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15369470)
#define VLB_VOLUMETRICLIGHTBEAMSD_ONWILLCAMERARENDERCB_INVOKE_OFFSET UNITYSDK_OFFSET(0x15369440)
#define VLB_VOLUMETRICLIGHTBEAMSD_ONWILLCAMERARENDERCB__CTOR_OFFSET UNITYSDK_OFFSET(0x153693D0)

namespace VLB
{
	inline static constexpr unsigned int VolumetricLightBeamSD_OnWillCameraRenderCB_TypeDefinitionIndex = 59092;

	class VolumetricLightBeamSD_OnWillCameraRenderCB : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_ONWILLCAMERARENDERCB__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::UnityEngine::Camera* A28C0032EBE9726B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_ONWILLCAMERARENDERCB_INVOKE_OFFSET))(this, A28C0032EBE9726B);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Camera* A28C0032EBE9726B, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Camera*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_ONWILLCAMERARENDERCB_BEGININVOKE_OFFSET))(this, A28C0032EBE9726B, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_ONWILLCAMERARENDERCB_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
