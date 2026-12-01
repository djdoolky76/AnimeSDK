#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IMOGAOBIKAG;

#define ICMAEGIAABB_KJMJPFFONGJ_DMBEJGLJAAC_OFFSET UNITYSDK_OFFSET(0x1A126DB0)
#define ICMAEGIAABB_KJMJPFFONGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1A126DA0)

inline static constexpr unsigned int ICMAEGIAABB_KJMJPFFONGJ_TypeDefinitionIndex = 73729;

class ICMAEGIAABB_KJMJPFFONGJ : public ::System::Object
{
public:
	::System::Int32 KIIBMJHNODP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMAEGIAABB_KJMJPFFONGJ__CTOR_OFFSET))(this);
	}

	::System::Boolean DMBEJGLJAAC(::IMOGAOBIKAG* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::IMOGAOBIKAG*))((::PBYTE)hIl2Cpp + ICMAEGIAABB_KJMJPFFONGJ_DMBEJGLJAAC_OFFSET))(this, CLNKAKKJGIA);
	}
};
