#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_PERSISTENTDATA_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x14DCFD20)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_PERSISTENTDATA_DEALLOCATE_OFFSET UNITYSDK_OFFSET(0x14DCFB40)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_PERSISTENTDATA_GETTEXTURES_OFFSET UNITYSDK_OFFSET(0x14DCF8F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_PERSISTENTDATA_INIT_OFFSET UNITYSDK_OFFSET(0x14DCF990)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_PERSISTENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DCF8A0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int CanvasPass_PersistentData_TypeDefinitionIndex = 47730;

	class CanvasPass_PersistentData : public ::System::Object
	{
	public:
		::System::Text::StringBuilder* _stringBuilder; // 0x10
		::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* _rtHandles; // 0x18
		::System::String* _name; // 0x20
		::System::Int32 _lastUpdateFrame; // 0x28
		::System::Int32 _pingPong; // 0x2C
		::UnityEngine::RenderTextureDescriptor _desc; // 0x30

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_PERSISTENTDATA__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void GetTextures(::UnityEngine::Rendering::RTHandle*& E8EE855F8FC58C4C, ::UnityEngine::Rendering::RTHandle*& E41791AA1112320D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_PERSISTENTDATA_GETTEXTURES_OFFSET))(this, E8EE855F8FC58C4C, E41791AA1112320D);
		}

		::System::Void Init(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_PERSISTENTDATA_INIT_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, FE25F91B8C8E97FF);
		}

		::System::Void Deallocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_PERSISTENTDATA_DEALLOCATE_OFFSET))(this);
		}

		::System::Void Allocate(::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_PERSISTENTDATA_ALLOCATE_OFFSET))(this, AA42E5E4C6D1A694);
		}
	};
}
