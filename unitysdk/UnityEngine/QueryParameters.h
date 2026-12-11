#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/QueryTriggerInteraction.h"

#define UNITYENGINE_QUERYPARAMETERS__CTOR_OFFSET UNITYSDK_OFFSET(0x150CFB20)

namespace UnityEngine
{
	inline static constexpr unsigned int QueryParameters_TypeDefinitionIndex = 60412;

	struct alignas(4) QueryParameters
	{
		::System::Int32 layerMask; // 0x10
		::System::Boolean hitMultipleFaces; // 0x14
		::System::Byte _padding0[0x3];
		::UnityEngine::QueryTriggerInteraction hitTriggers; // 0x18
		::System::Boolean hitBackfaces; // 0x1C

		::System::Void _ctor(::System::Int32 A0B637322D792280, ::System::Boolean F748FEE9D878A7F0, ::UnityEngine::QueryTriggerInteraction F4532203E6577684, ::System::Boolean E279220A7E68BBFF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::UnityEngine::QueryTriggerInteraction, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_QUERYPARAMETERS__CTOR_OFFSET))(this, A0B637322D792280, F748FEE9D878A7F0, F4532203E6577684, E279220A7E68BBFF);
		}
	};
}
