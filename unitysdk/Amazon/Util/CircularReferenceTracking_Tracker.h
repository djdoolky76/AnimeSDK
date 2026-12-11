#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Util { class CircularReferenceTracking; }
namespace System { class String; }

#define AMAZON_UTIL_CIRCULARREFERENCETRACKING_TRACKER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD6638B0)
#define AMAZON_UTIL_CIRCULARREFERENCETRACKING_TRACKER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD663870)
#define AMAZON_UTIL_CIRCULARREFERENCETRACKING_TRACKER_FINALIZE_OFFSET UNITYSDK_OFFSET(0xD6638E0)
#define AMAZON_UTIL_CIRCULARREFERENCETRACKING_TRACKER_GET_STATE_OFFSET UNITYSDK_OFFSET(0xD6637E0)
#define AMAZON_UTIL_CIRCULARREFERENCETRACKING_TRACKER_GET_TARGET_OFFSET UNITYSDK_OFFSET(0xD6637C0)
#define AMAZON_UTIL_CIRCULARREFERENCETRACKING_TRACKER_SET_STATE_OFFSET UNITYSDK_OFFSET(0xD6637F0)
#define AMAZON_UTIL_CIRCULARREFERENCETRACKING_TRACKER_SET_TARGET_OFFSET UNITYSDK_OFFSET(0xD6637D0)
#define AMAZON_UTIL_CIRCULARREFERENCETRACKING_TRACKER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD663800)
#define AMAZON_UTIL_CIRCULARREFERENCETRACKING_TRACKER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6635C0)

namespace Amazon::Util
{
	inline static constexpr unsigned int CircularReferenceTracking_Tracker_TypeDefinitionIndex = 41625;

	class CircularReferenceTracking_Tracker : public ::System::Object
	{
	public:
		::System::Object* _Target_k__BackingField; // 0x10
		::Amazon::Util::CircularReferenceTracking* _State_k__BackingField; // 0x18
		::System::Boolean disposed; // 0x20

		::System::Void _ctor(::Amazon::Util::CircularReferenceTracking* E4A1E691C4AF0F81, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Util::CircularReferenceTracking*, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CIRCULARREFERENCETRACKING_TRACKER__CTOR_OFFSET))(this, E4A1E691C4AF0F81, A729875DF9D84702);
		}

		::System::Object* get_Target()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CIRCULARREFERENCETRACKING_TRACKER_GET_TARGET_OFFSET))(this);
		}

		::System::Void set_Target(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CIRCULARREFERENCETRACKING_TRACKER_SET_TARGET_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Util::CircularReferenceTracking* get_State()
		{
			return ((::Amazon::Util::CircularReferenceTracking*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CIRCULARREFERENCETRACKING_TRACKER_GET_STATE_OFFSET))(this);
		}

		::System::Void set_State(::Amazon::Util::CircularReferenceTracking* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Util::CircularReferenceTracking*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CIRCULARREFERENCETRACKING_TRACKER_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CIRCULARREFERENCETRACKING_TRACKER_TOSTRING_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CIRCULARREFERENCETRACKING_TRACKER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CIRCULARREFERENCETRACKING_TRACKER_DISPOSE_1_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CIRCULARREFERENCETRACKING_TRACKER_FINALIZE_OFFSET))(this);
		}
	};
}
