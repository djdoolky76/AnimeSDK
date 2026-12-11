#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Util { class CircularReferenceTracking_Tracker; }
namespace System { class IDisposable; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define AMAZON_UTIL_CIRCULARREFERENCETRACKING_POPTRACKER_OFFSET UNITYSDK_OFFSET(0xD6635D0)
#define AMAZON_UTIL_CIRCULARREFERENCETRACKING_TRACKEREXISTS_OFFSET UNITYSDK_OFFSET(0xD663460)
#define AMAZON_UTIL_CIRCULARREFERENCETRACKING_TRACK_OFFSET UNITYSDK_OFFSET(0xD663190)
#define AMAZON_UTIL_CIRCULARREFERENCETRACKING__CTOR_OFFSET UNITYSDK_OFFSET(0xD663750)

namespace Amazon::Util
{
	inline static constexpr unsigned int CircularReferenceTracking_TypeDefinitionIndex = 41626;

	class CircularReferenceTracking : public ::System::Object
	{
	public:
		::System::Object* referenceTrackersLock; // 0x10
		::System::Collections::Generic::Stack_1<::System::Object*>* referenceTrackers; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CIRCULARREFERENCETRACKING__CTOR_OFFSET))(this);
		}

		::System::IDisposable* Track(::System::Object* A729875DF9D84702)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CIRCULARREFERENCETRACKING_TRACK_OFFSET))(this, A729875DF9D84702);
		}

		::System::Boolean TrackerExists(::System::Object* A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CIRCULARREFERENCETRACKING_TRACKEREXISTS_OFFSET))(this, A729875DF9D84702);
		}

		::System::Void PopTracker(::Amazon::Util::CircularReferenceTracking_Tracker* FBD8C5597E232404)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Util::CircularReferenceTracking_Tracker*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CIRCULARREFERENCETRACKING_POPTRACKER_OFFSET))(this, FBD8C5597E232404);
		}
	};
}
