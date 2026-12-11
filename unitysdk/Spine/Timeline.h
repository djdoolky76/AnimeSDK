#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SPINE_TIMELINE_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x144E5990)
#define SPINE_TIMELINE_GET_FRAMECOUNT_OFFSET UNITYSDK_OFFSET(0x144E5940)
#define SPINE_TIMELINE_GET_FRAMEENTRIES_OFFSET UNITYSDK_OFFSET(0x144E5920)
#define SPINE_TIMELINE_GET_FRAMES_OFFSET UNITYSDK_OFFSET(0x144E5930)
#define SPINE_TIMELINE_GET_PROPERTYIDS_OFFSET UNITYSDK_OFFSET(0x144E5980)
#define SPINE_TIMELINE_SEARCH_1_OFFSET UNITYSDK_OFFSET(0x144C5D80)
#define SPINE_TIMELINE_SEARCH_OFFSET UNITYSDK_OFFSET(0x144C2C60)
#define SPINE_TIMELINE__CTOR_OFFSET UNITYSDK_OFFSET(0x144C7910)

namespace Spine
{
	inline static constexpr unsigned int Timeline_TypeDefinitionIndex = 58608;

	class Timeline : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Single>* frames; // 0x10
		::Il2CppArray<::System::String*>* propertyIds; // 0x18

		::System::Void _ctor(::System::Int32 AD64016306B953F5, ::Il2CppArray<::System::String*>* B221BA28C2D60638)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SPINE_TIMELINE__CTOR_OFFSET))(this, AD64016306B953F5, B221BA28C2D60638);
		}

		::System::Int32 get_FrameEntries()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_TIMELINE_GET_FRAMEENTRIES_OFFSET))(this);
		}

		static ::System::Int32 Search(::Il2CppArray<::System::Single>* F0A5754B0371C936, ::System::Single E593720934ACDA9A)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Single>*, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_TIMELINE_SEARCH_OFFSET))(F0A5754B0371C936, E593720934ACDA9A);
		}

		::Il2CppArray<::System::Single>* get_Frames()
		{
			return ((::Il2CppArray<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_TIMELINE_GET_FRAMES_OFFSET))(this);
		}

		::System::Int32 get_FrameCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_TIMELINE_GET_FRAMECOUNT_OFFSET))(this);
		}

		static ::System::Int32 Search_1(::Il2CppArray<::System::Single>* F0A5754B0371C936, ::System::Single E593720934ACDA9A, ::System::Int32 A1201F449943CDAB)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Single>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_TIMELINE_SEARCH_1_OFFSET))(F0A5754B0371C936, E593720934ACDA9A, A1201F449943CDAB);
		}

		::Il2CppArray<::System::String*>* get_PropertyIds()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_TIMELINE_GET_PROPERTYIDS_OFFSET))(this);
		}

		::System::Single get_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_TIMELINE_GET_DURATION_OFFSET))(this);
		}
	};
}
