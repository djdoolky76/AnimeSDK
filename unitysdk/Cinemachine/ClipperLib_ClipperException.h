#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace System { class String; }

#define CINEMACHINE_CLIPPERLIB_CLIPPEREXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD866920)

namespace Cinemachine
{
	inline static constexpr unsigned int ClipperLib_ClipperException_TypeDefinitionIndex = 57042;

	class ClipperLib_ClipperException : public ::System::Exception
	{
	public:
		::System::Void _ctor(::System::String* BE1ED5776B06FE5C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_CLIPPEREXCEPTION__CTOR_OFFSET))(this, BE1ED5776B06FE5C);
		}
	};
}
