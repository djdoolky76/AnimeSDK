#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Object; }

#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_DRAWPLAYBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E45CB30)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BillboardGrassWaveCurveDriver_DrawPlayback_TypeDefinitionIndex = 28056;

	class BillboardGrassWaveCurveDriver_DrawPlayback : public ::System::Object
	{
	public:
		::UnityEngine::Object* source; // 0x10
		::System::Single length; // 0x18
		::UnityEngine::Vector4 bounds; // 0x1C
		::System::Byte _padding0[0x4];
		::System::Double lastSeen; // 0x30
		::System::Double clock; // 0x38
		::System::Double lastBudget; // 0x40
		::System::Double repeatedDistance; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_DRAWPLAYBACK__CTOR_OFFSET))(this);
		}
	};
}
