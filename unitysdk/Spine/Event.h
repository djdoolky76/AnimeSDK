#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Spine { class EventData; }
namespace System { class String; }

#define SPINE_EVENT_GET_DATA_OFFSET UNITYSDK_OFFSET(0x14507DA0)
#define SPINE_EVENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14507DB0)
#define SPINE_EVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14503090)

namespace Spine
{
	inline static constexpr unsigned int Event_TypeDefinitionIndex = 58644;

	class Event : public ::System::Object
	{
	public:
		::System::String* stringValue; // 0x10
		::Spine::EventData* data; // 0x18
		::System::Int32 intValue; // 0x20
		::System::Single balance; // 0x24
		::System::Single volume; // 0x28
		::System::Single floatValue; // 0x2C
		::System::Single time; // 0x30

		::System::Void _ctor(::System::Single E593720934ACDA9A, ::Spine::EventData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::Spine::EventData*))((::PBYTE)hIl2Cpp + SPINE_EVENT__CTOR_OFFSET))(this, E593720934ACDA9A, AB86B43DFE29D347);
		}

		::Spine::EventData* get_Data()
		{
			return ((::Spine::EventData*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_EVENT_GET_DATA_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_EVENT_TOSTRING_OFFSET))(this);
		}
	};
}
