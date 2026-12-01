#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }

#define NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_ENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x20F16580)

namespace NapFire::Rendering
{
	inline static constexpr unsigned int NapFireQueueRenderer_Entry_TypeDefinitionIndex = 18602;

	class NapFireQueueRenderer_Entry : public ::System::Object
	{
	public:
		::UnityEngine::MaterialPropertyBlock* Properties; // 0x10
		::UnityEngine::Material* Material; // 0x18
		::UnityEngine::Camera* SubmittedCamera; // 0x20
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Camera*, ::System::Object*>* Prepared; // 0x28
		::System::Int32 SubmittedFrame; // 0x30
		::System::Boolean NeedsPreparation; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_ENTRY__CTOR_OFFSET))(this);
		}
	};
}
