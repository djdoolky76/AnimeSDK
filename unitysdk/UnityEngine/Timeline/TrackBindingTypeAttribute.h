#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/UnityEngine/Timeline/TrackBindingFlags.h"

namespace System { class Type; }

#define UNITYENGINE_TIMELINE_TRACKBINDINGTYPEATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1500A170)
#define UNITYENGINE_TIMELINE_TRACKBINDINGTYPEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x1500A160)

namespace UnityEngine::Timeline
{
	inline static constexpr unsigned int TrackBindingTypeAttribute_TypeDefinitionIndex = 59242;

	class TrackBindingTypeAttribute : public ::System::Attribute
	{
	public:
		::System::Type* type; // 0x10
		::UnityEngine::Timeline::TrackBindingFlags flags; // 0x18

		::System::Void _ctor(::System::Type* F001312809ED3B48, ::UnityEngine::Timeline::TrackBindingFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::UnityEngine::Timeline::TrackBindingFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TRACKBINDINGTYPEATTRIBUTE__CTOR_OFFSET))(this, F001312809ED3B48, A7D557BFE69CBB13);
		}

		::System::Void _ctor_1(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TRACKBINDINGTYPEATTRIBUTE__CTOR_1_OFFSET))(this, F001312809ED3B48);
		}
	};
}
