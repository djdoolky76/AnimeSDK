#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define UNITYENGINE_TIMELINE_TRACKCLIPTYPEATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15004AE0)
#define UNITYENGINE_TIMELINE_TRACKCLIPTYPEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x15004AD0)

namespace UnityEngine::Timeline
{
	inline static constexpr unsigned int TrackClipTypeAttribute_TypeDefinitionIndex = 59212;

	class TrackClipTypeAttribute : public ::System::Attribute
	{
	public:
		::System::Type* inspectedType; // 0x10
		::System::Boolean allowAutoCreate; // 0x18

		::System::Void _ctor(::System::Type* A89844F6C3BD350D, ::System::Boolean B48BC10A18D50820)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TRACKCLIPTYPEATTRIBUTE__CTOR_OFFSET))(this, A89844F6C3BD350D, B48BC10A18D50820);
		}

		::System::Void _ctor_1(::System::Type* A89844F6C3BD350D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TRACKCLIPTYPEATTRIBUTE__CTOR_1_OFFSET))(this, A89844F6C3BD350D);
		}
	};
}
