#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class VolumeComponent; }
namespace UnityEngine::Rendering { class VolumeParameter; }
namespace UnityEngine::Rendering { class VolumeStack_IterComponentDelegate; }

#define UNITYENGINE_RENDERING_VOLUMESTACK_CLEAR_OFFSET UNITYSDK_OFFSET(0x14D0E850)
#define UNITYENGINE_RENDERING_VOLUMESTACK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D0EA30)
#define UNITYENGINE_RENDERING_VOLUMESTACK_GETCOMPONENT_1_OFFSET UNITYSDK_OFFSET(0x14D0E6A0)
#define UNITYENGINE_RENDERING_VOLUMESTACK_ITERCOMPONENT_OFFSET UNITYSDK_OFFSET(0x14D0E740)
#define UNITYENGINE_RENDERING_VOLUMESTACK_RELOAD_OFFSET UNITYSDK_OFFSET(0x14D0EA40)
#define UNITYENGINE_RENDERING_VOLUMESTACK__CTOR_OFFSET UNITYSDK_OFFSET(0x14D0E6E0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int VolumeStack_TypeDefinitionIndex = 54571;

	class VolumeStack : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::UnityEngine::Rendering::VolumeComponent*>* components; // 0x10
		::Il2CppArray<::System::ValueTuple_2<::UnityEngine::Rendering::VolumeParameter*, ::UnityEngine::Rendering::VolumeParameter*>>* defaultParameters; // 0x18
		::System::Boolean requiresReset; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMESTACK__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::VolumeComponent* GetComponent_1(::System::Type* F001312809ED3B48)
		{
			return ((::UnityEngine::Rendering::VolumeComponent*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMESTACK_GETCOMPONENT_1_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void IterComponent(::UnityEngine::Rendering::VolumeStack_IterComponentDelegate* BE7C2CC05ECB48E3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeStack_IterComponentDelegate*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMESTACK_ITERCOMPONENT_OFFSET))(this, BE7C2CC05ECB48E3);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMESTACK_CLEAR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMESTACK_DISPOSE_OFFSET))(this);
		}

		::System::Void Reload(::System::Collections::Generic::List_1<::UnityEngine::Rendering::VolumeComponent*>* B23844A840AD8289)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::VolumeComponent*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMESTACK_RELOAD_OFFSET))(this, B23844A840AD8289);
		}
	};
}
