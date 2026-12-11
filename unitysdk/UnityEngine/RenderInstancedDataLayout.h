#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Type; }

#define UNITYENGINE_RENDERINSTANCEDDATALAYOUT__CTOR_OFFSET UNITYSDK_OFFSET(0x1506A1C0)

namespace UnityEngine
{
	inline static constexpr unsigned int RenderInstancedDataLayout_TypeDefinitionIndex = 52381;

	struct alignas(4) RenderInstancedDataLayout
	{
		::System::Int32 _size_k__BackingField; // 0x10
		::System::Int32 _offsetObjectToWorld_k__BackingField; // 0x14
		::System::Int32 _offsetPrevObjectToWorld_k__BackingField; // 0x18
		::System::Int32 _offsetRenderingLayerMask_k__BackingField; // 0x1C

		::System::Void _ctor(::System::Type* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERINSTANCEDDATALAYOUT__CTOR_OFFSET))(this, E3528DD04464D710);
		}
	};
}
