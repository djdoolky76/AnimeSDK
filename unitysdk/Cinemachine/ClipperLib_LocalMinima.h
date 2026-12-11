#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cinemachine { class ClipperLib_TEdge; }

#define CINEMACHINE_CLIPPERLIB_LOCALMINIMA__CTOR_OFFSET UNITYSDK_OFFSET(0xD865F80)

namespace Cinemachine
{
	inline static constexpr unsigned int ClipperLib_LocalMinima_TypeDefinitionIndex = 57033;

	class ClipperLib_LocalMinima : public ::System::Object
	{
	public:
		::Cinemachine::ClipperLib_TEdge* LeftBound; // 0x10
		::Cinemachine::ClipperLib_TEdge* RightBound; // 0x18
		::Cinemachine::ClipperLib_LocalMinima* Next; // 0x20
		::System::Int64 Y; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_LOCALMINIMA__CTOR_OFFSET))(this);
		}
	};
}
