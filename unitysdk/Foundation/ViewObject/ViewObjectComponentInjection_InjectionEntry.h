#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/ValueType.h"

namespace Foundation::ViewObject { template <typename T> class IViewObjectComponent_1; }

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int ViewObjectComponentInjection_InjectionEntry_TypeDefinitionIndex = 66956;

	struct alignas(8) ViewObjectComponentInjection_InjectionEntry
	{
		::Foundation::ViewObject::IViewObjectComponent_1<::Foundation::ViewObject::ViewObjectHandle>* Component; // 0x10
		::System::Boolean Attached; // 0x18
	};
}
