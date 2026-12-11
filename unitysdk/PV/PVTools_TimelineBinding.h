#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Reflection { class FieldInfo; }
namespace UnityEngine { class Object; }
namespace UnityEngine::Timeline { class TimelineClip; }
namespace UnityEngine::Timeline { class TrackAsset; }

#define PV_PVTOOLS_TIMELINEBINDING__CTOR_OFFSET UNITYSDK_OFFSET(0xB2717F0)

namespace PV
{
	inline static constexpr unsigned int PVTools_TimelineBinding_TypeDefinitionIndex = 6826;

	class PVTools_TimelineBinding : public ::System::Object
	{
	public:
		::UnityEngine::Timeline::TimelineClip* Clip; // 0x10
		::UnityEngine::Timeline::TrackAsset* Track; // 0x18
		::UnityEngine::Object* OriginalBinding; // 0x20
		::System::Reflection::FieldInfo* FieldInfo; // 0x28
		::System::Boolean IsTrackBinding; // 0x30
		::System::Boolean IsExposedReference; // 0x31

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_PVTOOLS_TIMELINEBINDING__CTOR_OFFSET))(this);
		}
	};
}
