#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine::Rendering { class BufferedRTHandleSystem; }
namespace UnityEngine::Rendering::Universal { class CameraPersistentRT; }

#define UNITYENGINE_RENDERING_UNIVERSAL_COMMONPERSISTENTDATA_DEALLOCATE_OFFSET UNITYSDK_OFFSET(0x14EFEFC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_COMMONPERSISTENTDATA_GETPERSISTENTRT_OFFSET UNITYSDK_OFFSET(0x14EFBB90)
#define UNITYENGINE_RENDERING_UNIVERSAL_COMMONPERSISTENTDATA_INIT_OFFSET UNITYSDK_OFFSET(0x14EFF040)
#define UNITYENGINE_RENDERING_UNIVERSAL_COMMONPERSISTENTDATA_ISNEWFRAME_OFFSET UNITYSDK_OFFSET(0x14EFF230)
#define UNITYENGINE_RENDERING_UNIVERSAL_COMMONPERSISTENTDATA_POSTRENDER_OFFSET UNITYSDK_OFFSET(0x14EFEE60)
#define UNITYENGINE_RENDERING_UNIVERSAL_COMMONPERSISTENTDATA_UPDATELASTFRAMEINDEX_OFFSET UNITYSDK_OFFSET(0x14EFEFA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_COMMONPERSISTENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14EFF250)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int CommonPersistentData_TypeDefinitionIndex = 48401;

	class CommonPersistentData : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Rendering::Universal::CameraPersistentRT*>* _persistentRTs; // 0x10
		::UnityEngine::Rendering::BufferedRTHandleSystem* _handleSystem; // 0x18
		::System::Int32 _lastFrameIndex; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COMMONPERSISTENTDATA__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::CameraPersistentRT* GetPersistentRT(::System::String* AC7973E950B18B7B, ::System::Int32 F08A62B47FED9748, ::System::Int32 A8641AFB2F850245)
		{
			return ((::UnityEngine::Rendering::Universal::CameraPersistentRT*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COMMONPERSISTENTDATA_GETPERSISTENTRT_OFFSET))(this, AC7973E950B18B7B, F08A62B47FED9748, A8641AFB2F850245);
		}

		::System::Void PostRender()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COMMONPERSISTENTDATA_POSTRENDER_OFFSET))(this);
		}

		::System::Void Deallocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COMMONPERSISTENTDATA_DEALLOCATE_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COMMONPERSISTENTDATA_INIT_OFFSET))(this, F8200853BC1864A9);
		}

		::System::Void UpdateLastFrameIndex()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COMMONPERSISTENTDATA_UPDATELASTFRAMEINDEX_OFFSET))(this);
		}

		::System::Boolean IsNewFrame()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COMMONPERSISTENTDATA_ISNEWFRAME_OFFSET))(this);
		}
	};
}
