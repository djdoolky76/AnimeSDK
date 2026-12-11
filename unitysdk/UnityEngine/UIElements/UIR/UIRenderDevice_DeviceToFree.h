#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::UIElements::UIR { class Page; }

#define UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_DEVICETOFREE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15313E70)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int UIRenderDevice_DeviceToFree_TypeDefinitionIndex = 49472;

	struct alignas(8) UIRenderDevice_DeviceToFree
	{
		::System::UInt32 handle; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::UIR::Page* page; // 0x18

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRENDERDEVICE_DEVICETOFREE_DISPOSE_OFFSET))(this);
		}
	};
}
