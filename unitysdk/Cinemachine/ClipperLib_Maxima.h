#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CINEMACHINE_CLIPPERLIB_MAXIMA__CTOR_OFFSET UNITYSDK_OFFSET(0xD865FA0)

namespace Cinemachine
{
	inline static constexpr unsigned int ClipperLib_Maxima_TypeDefinitionIndex = 57035;

	class ClipperLib_Maxima : public ::System::Object
	{
	public:
		::Cinemachine::ClipperLib_Maxima* Prev; // 0x10
		::Cinemachine::ClipperLib_Maxima* Next; // 0x18
		::System::Int64 X; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_MAXIMA__CTOR_OFFSET))(this);
		}
	};
}
