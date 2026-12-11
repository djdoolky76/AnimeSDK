#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/IntPoint.h"

namespace UnityEngine::Rendering::Universal { class OutPt; }

#define UNITYENGINE_RENDERING_UNIVERSAL_JOIN__CTOR_OFFSET UNITYSDK_OFFSET(0x14D4E820)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Join_TypeDefinitionIndex = 47364;

	class Join : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::OutPt* OutPt2; // 0x10
		::UnityEngine::Rendering::Universal::OutPt* OutPt1; // 0x18
		::UnityEngine::Rendering::Universal::IntPoint OffPt; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_JOIN__CTOR_OFFSET))(this);
		}
	};
}
