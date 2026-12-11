#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CINEMACHINE_CLIPPERLIB_SCANBEAM__CTOR_OFFSET UNITYSDK_OFFSET(0xD865F90)

namespace Cinemachine
{
	inline static constexpr unsigned int ClipperLib_Scanbeam_TypeDefinitionIndex = 57034;

	class ClipperLib_Scanbeam : public ::System::Object
	{
	public:
		::Cinemachine::ClipperLib_Scanbeam* Next; // 0x10
		::System::Int64 Y; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_SCANBEAM__CTOR_OFFSET))(this);
		}
	};
}
