#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/AntialiasingMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"

namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine::Rendering::Universal { class TemporalUpscaler; }

#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALERREGISTRY_DISPOSEALL_OFFSET UNITYSDK_OFFSET(0x14D91890)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALERREGISTRY_GETFACTORY_OFFSET UNITYSDK_OFFSET(0x14DBC3A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALERREGISTRY_GET_OFFSET UNITYSDK_OFFSET(0x14DBC290)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALERREGISTRY_ISUPSCALERMODE_OFFSET UNITYSDK_OFFSET(0x14DBC480)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALERREGISTRY_ONADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14D773A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALERREGISTRY_WARMUP_OFFSET UNITYSDK_OFFSET(0x14DBC4E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALERREGISTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DBC4F0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TemporalUpscalerRegistry_TypeDefinitionIndex = 47675;

	class TemporalUpscalerRegistry : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Rendering::Universal::AntialiasingMode, ::UnityEngine::Rendering::Universal::TemporalUpscaler*>** StaticGet_s_Instances()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::Rendering::Universal::AntialiasingMode, ::UnityEngine::Rendering::Universal::TemporalUpscaler*>**)Il2CppClass::FromTypeDefinitionIndex(TemporalUpscalerRegistry_TypeDefinitionIndex)->GetStaticField(0x29428, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALERREGISTRY__CCTOR_OFFSET))();
		}

		static ::System::Void DisposeAll()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALERREGISTRY_DISPOSEALL_OFFSET))();
		}

		static ::UnityEngine::Rendering::Universal::TemporalUpscaler* Get(::UnityEngine::Rendering::Universal::AntialiasingMode AD0883B4E44D676B)
		{
			return ((::UnityEngine::Rendering::Universal::TemporalUpscaler*(*)(::UnityEngine::Rendering::Universal::AntialiasingMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALERREGISTRY_GET_OFFSET))(AD0883B4E44D676B);
		}

		static ::System::Boolean IsUpscalerMode(::UnityEngine::Rendering::Universal::AntialiasingMode AD0883B4E44D676B)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::AntialiasingMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALERREGISTRY_ISUPSCALERMODE_OFFSET))(AD0883B4E44D676B);
		}

		static ::System::Void WarmUp()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALERREGISTRY_WARMUP_OFFSET))();
		}

		static ::System::Void OnAddRenderPasses(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALERREGISTRY_ONADDRENDERPASSES_OFFSET))(F8200853BC1864A9);
		}

		static ::System::Func_1<::UnityEngine::Rendering::Universal::TemporalUpscaler*>* GetFactory(::UnityEngine::Rendering::Universal::AntialiasingMode AD0883B4E44D676B)
		{
			return ((::System::Func_1<::UnityEngine::Rendering::Universal::TemporalUpscaler*>*(*)(::UnityEngine::Rendering::Universal::AntialiasingMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALERREGISTRY_GETFACTORY_OFFSET))(AD0883B4E44D676B);
		}
	};
}
