#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BCFEBBDA1BD65B83_B489D58D5B8788D6_OFFSET UNITYSDK_OFFSET(0xD4879B0)
#define BCFEBBDA1BD65B83_F560144A6DF15720_OFFSET UNITYSDK_OFFSET(0xD4879D0)
#define BCFEBBDA1BD65B83_F99D971A71DF2745_OFFSET UNITYSDK_OFFSET(0xD4879A0)
#define BCFEBBDA1BD65B83__CTOR_OFFSET UNITYSDK_OFFSET(0xD4879C0)

inline static constexpr unsigned int BCFEBBDA1BD65B83_TypeDefinitionIndex = 18615;

class BCFEBBDA1BD65B83 : public ::System::Object
{
public:
	::System::Single F40484C08EFB8115; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCFEBBDA1BD65B83__CTOR_OFFSET))(this);
	}

	::System::Single F99D971A71DF2745()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BCFEBBDA1BD65B83_F99D971A71DF2745_OFFSET))(this);
	}

	::System::Void B489D58D5B8788D6(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BCFEBBDA1BD65B83_B489D58D5B8788D6_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single F560144A6DF15720()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BCFEBBDA1BD65B83_F560144A6DF15720_OFFSET))(this);
	}
};
