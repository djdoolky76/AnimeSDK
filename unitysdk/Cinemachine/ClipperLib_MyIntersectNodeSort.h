#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cinemachine { class ClipperLib_IntersectNode; }

#define CINEMACHINE_CLIPPERLIB_MYINTERSECTNODESORT_COMPARE_OFFSET UNITYSDK_OFFSET(0xD865F30)
#define CINEMACHINE_CLIPPERLIB_MYINTERSECTNODESORT__CTOR_OFFSET UNITYSDK_OFFSET(0xD865F70)

namespace Cinemachine
{
	inline static constexpr unsigned int ClipperLib_MyIntersectNodeSort_TypeDefinitionIndex = 57032;

	class ClipperLib_MyIntersectNodeSort : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_MYINTERSECTNODESORT__CTOR_OFFSET))(this);
		}

		::System::Int32 Compare(::Cinemachine::ClipperLib_IntersectNode* A78954A025068422, ::Cinemachine::ClipperLib_IntersectNode* B4BA9783A5518A85)
		{
			return ((::System::Int32(*)(::PVOID, ::Cinemachine::ClipperLib_IntersectNode*, ::Cinemachine::ClipperLib_IntersectNode*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_MYINTERSECTNODESORT_COMPARE_OFFSET))(this, A78954A025068422, B4BA9783A5518A85);
		}
	};
}
