#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/IntPoint.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_OUTPT__CTOR_OFFSET UNITYSDK_OFFSET(0x14F02E80)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int OutPt_TypeDefinitionIndex = 48416;

	class OutPt : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::OutPt* Prev; // 0x10
		::UnityEngine::Rendering::Universal::OutPt* Next; // 0x18
		::System::Int32 Idx; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::Universal::IntPoint Pt; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_OUTPT__CTOR_OFFSET))(this);
		}
	};
}
