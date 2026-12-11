#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Timeline.h"

namespace System { class String; }

#define SPINE_CURVETIMELINE_GETBEZIERVALUE_OFFSET UNITYSDK_OFFSET(0x144C5DE0)
#define SPINE_CURVETIMELINE_SETBEZIER_OFFSET UNITYSDK_OFFSET(0x144E3240)
#define SPINE_CURVETIMELINE_SETSTEPPED_OFFSET UNITYSDK_OFFSET(0x144E3190)
#define SPINE_CURVETIMELINE_SHRINK_OFFSET UNITYSDK_OFFSET(0x144E31D0)
#define SPINE_CURVETIMELINE__CTOR_OFFSET UNITYSDK_OFFSET(0x144C1A00)

namespace Spine
{
	inline static constexpr unsigned int CurveTimeline_TypeDefinitionIndex = 58599;

	class CurveTimeline : public ::Spine::Timeline
	{
	public:
		::Il2CppArray<::System::Single>* curves; // 0x20

		::System::Void _ctor(::System::Int32 AD64016306B953F5, ::System::Int32 AAED1C8BCC04FE6F, ::Il2CppArray<::System::String*>* B221BA28C2D60638)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SPINE_CURVETIMELINE__CTOR_OFFSET))(this, AD64016306B953F5, AAED1C8BCC04FE6F, B221BA28C2D60638);
		}

		::System::Void SetStepped(::System::Int32 F5DF2CCC7A82976F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_CURVETIMELINE_SETSTEPPED_OFFSET))(this, F5DF2CCC7A82976F);
		}

		::System::Void Shrink(::System::Int32 AAED1C8BCC04FE6F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_CURVETIMELINE_SHRINK_OFFSET))(this, AAED1C8BCC04FE6F);
		}

		::System::Single GetBezierValue(::System::Single E593720934ACDA9A, ::System::Int32 E78FB1320DABBB46, ::System::Int32 F97FF4A4100335AF, ::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_CURVETIMELINE_GETBEZIERVALUE_OFFSET))(this, E593720934ACDA9A, E78FB1320DABBB46, F97FF4A4100335AF, A9C7618D29BF4DC0);
		}

		::System::Void SetBezier(::System::Int32 F123A8C3ACD9F674, ::System::Int32 F5DF2CCC7A82976F, ::System::Int32 E195662459BB85EA, ::System::Single BE20B1BD5EDED348, ::System::Single ABF2302A9D35F7D1, ::System::Single F82E50000A2670B1, ::System::Single AB5AC60458BB5578, ::System::Single F6B9CD1F10E5B5C6, ::System::Single F6B811E56C0403CF, ::System::Single E4044A326D415CD0, ::System::Single BF37503ED862118C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_CURVETIMELINE_SETBEZIER_OFFSET))(this, F123A8C3ACD9F674, F5DF2CCC7A82976F, E195662459BB85EA, BE20B1BD5EDED348, ABF2302A9D35F7D1, F82E50000A2670B1, AB5AC60458BB5578, F6B9CD1F10E5B5C6, F6B811E56C0403CF, E4044A326D415CD0, BF37503ED862118C);
		}
	};
}
