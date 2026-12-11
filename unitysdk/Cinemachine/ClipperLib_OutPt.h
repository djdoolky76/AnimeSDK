#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/ClipperLib_IntPoint.h"
#include "unitysdk/System/Object.h"

#define CINEMACHINE_CLIPPERLIB_OUTPT__CTOR_OFFSET UNITYSDK_OFFSET(0xD865FC0)

namespace Cinemachine
{
	inline static constexpr unsigned int ClipperLib_OutPt_TypeDefinitionIndex = 57037;

	class ClipperLib_OutPt : public ::System::Object
	{
	public:
		::Cinemachine::ClipperLib_OutPt* Next; // 0x10
		::Cinemachine::ClipperLib_OutPt* Prev; // 0x18
		::Cinemachine::ClipperLib_IntPoint Pt; // 0x20
		::System::Int32 Idx; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_OUTPT__CTOR_OFFSET))(this);
		}
	};
}
