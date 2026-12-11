#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine::Rendering::Universal { class DecalProjector; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_DECALPROJECTORACTION_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14D9FB70)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_DECALPROJECTORACTION_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14D9FB90)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_DECALPROJECTORACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0x14D9FB60)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_DECALPROJECTORACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14D9FA40)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalProjector_DecalProjectorAction_TypeDefinitionIndex = 47605;

	class DecalProjector_DecalProjectorAction : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_DECALPROJECTORACTION__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::UnityEngine::Rendering::Universal::DecalProjector* A386EFC92905A281)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalProjector*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_DECALPROJECTORACTION_INVOKE_OFFSET))(this, A386EFC92905A281);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Rendering::Universal::DecalProjector* A386EFC92905A281, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalProjector*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_DECALPROJECTORACTION_BEGININVOKE_OFFSET))(this, A386EFC92905A281, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_DECALPROJECTORACTION_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
