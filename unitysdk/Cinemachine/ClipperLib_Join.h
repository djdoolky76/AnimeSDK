#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/ClipperLib_IntPoint.h"
#include "unitysdk/System/Object.h"

namespace Cinemachine { class ClipperLib_OutPt; }

#define CINEMACHINE_CLIPPERLIB_JOIN__CTOR_OFFSET UNITYSDK_OFFSET(0xD865FD0)

namespace Cinemachine
{
	inline static constexpr unsigned int ClipperLib_Join_TypeDefinitionIndex = 57038;

	class ClipperLib_Join : public ::System::Object
	{
	public:
		::Cinemachine::ClipperLib_OutPt* OutPt2; // 0x10
		::Cinemachine::ClipperLib_OutPt* OutPt1; // 0x18
		::Cinemachine::ClipperLib_IntPoint OffPt; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_JOIN__CTOR_OFFSET))(this);
		}
	};
}
