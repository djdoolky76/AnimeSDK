#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/MixBlend.h"
#include "unitysdk/Spine/MixDirection.h"
#include "unitysdk/System/Object.h"

namespace Spine { class Event; }
namespace Spine { class Skeleton; }
namespace Spine { class Timeline; }
namespace Spine { template <typename T> class ExposedList_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define SPINE_ANIMATION_APPLY_OFFSET UNITYSDK_OFFSET(0x144DBF70)
#define SPINE_ANIMATION_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x144DC130)
#define SPINE_ANIMATION_GET_NAME_OFFSET UNITYSDK_OFFSET(0x144DC150)
#define SPINE_ANIMATION_GET_TIMELINES_OFFSET UNITYSDK_OFFSET(0x144DC140)
#define SPINE_ANIMATION_HASTIMELINE_OFFSET UNITYSDK_OFFSET(0x144CFD00)
#define SPINE_ANIMATION_SETTIMELINES_OFFSET UNITYSDK_OFFSET(0x144DBD30)
#define SPINE_ANIMATION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x144DC160)
#define SPINE_ANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0x144D0990)

namespace Spine
{
	inline static constexpr unsigned int Animation_TypeDefinitionIndex = 58581;

	class Animation : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::Collections::Generic::HashSet_1<::System::String*>* timelineIds; // 0x18
		::Spine::ExposedList_1<::Spine::Timeline*>* timelines; // 0x20
		::System::Single duration; // 0x28

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::Spine::ExposedList_1<::Spine::Timeline*>* F2E8DE63EC0FE917, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Spine::ExposedList_1<::Spine::Timeline*>*, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_ANIMATION__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, F2E8DE63EC0FE917, AFD5C6E23FE127FA);
		}

		::System::Void SetTimelines(::Spine::ExposedList_1<::Spine::Timeline*>* F2E8DE63EC0FE917)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::ExposedList_1<::Spine::Timeline*>*))((::PBYTE)hIl2Cpp + SPINE_ANIMATION_SETTIMELINES_OFFSET))(this, F2E8DE63EC0FE917);
		}

		::System::Boolean HasTimeline(::Il2CppArray<::System::String*>* B221BA28C2D60638)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SPINE_ANIMATION_HASTIMELINE_OFFSET))(this, B221BA28C2D60638);
		}

		::System::Void Apply(::Spine::Skeleton* FFC60BB38CFB86EF, ::System::Single AC9FB9F471E73A70, ::System::Single E593720934ACDA9A, ::System::Boolean B073D3779987AA9A, ::Spine::ExposedList_1<::Spine::Event*>* FA731B9698D3DAF0, ::System::Single B1F5523E009FF59F, ::Spine::MixBlend A1D10AE91DCBAE78, ::Spine::MixDirection EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::System::Boolean, ::Spine::ExposedList_1<::Spine::Event*>*, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection))((::PBYTE)hIl2Cpp + SPINE_ANIMATION_APPLY_OFFSET))(this, FFC60BB38CFB86EF, AC9FB9F471E73A70, E593720934ACDA9A, B073D3779987AA9A, FA731B9698D3DAF0, B1F5523E009FF59F, A1D10AE91DCBAE78, EB43923D60F530A4);
		}

		::System::Single get_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_ANIMATION_GET_DURATION_OFFSET))(this);
		}

		::Spine::ExposedList_1<::Spine::Timeline*>* get_Timelines()
		{
			return ((::Spine::ExposedList_1<::Spine::Timeline*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_ANIMATION_GET_TIMELINES_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_ANIMATION_GET_NAME_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_ANIMATION_TOSTRING_OFFSET))(this);
		}
	};
}
