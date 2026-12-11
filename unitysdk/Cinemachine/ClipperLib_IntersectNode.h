#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/ClipperLib_IntPoint.h"
#include "unitysdk/System/Object.h"

namespace Cinemachine { class ClipperLib_TEdge; }

#define CINEMACHINE_CLIPPERLIB_INTERSECTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD865F20)

namespace Cinemachine
{
	inline static constexpr unsigned int ClipperLib_IntersectNode_TypeDefinitionIndex = 57031;

	class ClipperLib_IntersectNode : public ::System::Object
	{
	public:
		::Cinemachine::ClipperLib_TEdge* Edge2; // 0x10
		::Cinemachine::ClipperLib_TEdge* Edge1; // 0x18
		::Cinemachine::ClipperLib_IntPoint Pt; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_INTERSECTNODE__CTOR_OFFSET))(this);
		}
	};
}
