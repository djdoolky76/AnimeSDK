#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KIIIFFFACFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E4CDF70)

inline static constexpr unsigned int KIIIFFFACFK_TypeDefinitionIndex = 97239;

class KIIIFFFACFK : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Single CPEPAIMGIKF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIIIFFFACFK__CTOR_OFFSET))(this);
	}
};
