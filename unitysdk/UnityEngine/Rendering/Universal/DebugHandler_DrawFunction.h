#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/DrawingSettings.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/RenderStateBlock.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DRAWFUNCTION_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14E33100)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DRAWFUNCTION_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14E33200)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DRAWFUNCTION_INVOKE_OFFSET UNITYSDK_OFFSET(0x14E330D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DRAWFUNCTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14E33060)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugHandler_DrawFunction_TypeDefinitionIndex = 47941;

	class DebugHandler_DrawFunction : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DRAWFUNCTION__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::DrawingSettings& FB7F006E8DECA17D, ::UnityEngine::Rendering::FilteringSettings& F7FC312EF2C33DE8, ::UnityEngine::Rendering::RenderStateBlock& BEB1089365F5730D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::DrawingSettings&, ::UnityEngine::Rendering::FilteringSettings&, ::UnityEngine::Rendering::RenderStateBlock&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DRAWFUNCTION_INVOKE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214, FB7F006E8DECA17D, F7FC312EF2C33DE8, BEB1089365F5730D);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::DrawingSettings& FB7F006E8DECA17D, ::UnityEngine::Rendering::FilteringSettings& F7FC312EF2C33DE8, ::UnityEngine::Rendering::RenderStateBlock& BEB1089365F5730D, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::DrawingSettings&, ::UnityEngine::Rendering::FilteringSettings&, ::UnityEngine::Rendering::RenderStateBlock&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DRAWFUNCTION_BEGININVOKE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214, FB7F006E8DECA17D, F7FC312EF2C33DE8, BEB1089365F5730D, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::DrawingSettings& FB7F006E8DECA17D, ::UnityEngine::Rendering::FilteringSettings& F7FC312EF2C33DE8, ::UnityEngine::Rendering::RenderStateBlock& BEB1089365F5730D, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::DrawingSettings&, ::UnityEngine::Rendering::FilteringSettings&, ::UnityEngine::Rendering::RenderStateBlock&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGHANDLER_DRAWFUNCTION_ENDINVOKE_OFFSET))(this, EF964BCCCCCC3214, FB7F006E8DECA17D, F7FC312EF2C33DE8, BEB1089365F5730D, EA4F97DD668BF1E6);
		}
	};
}
