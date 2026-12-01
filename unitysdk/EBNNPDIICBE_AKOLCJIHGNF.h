#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGAOJHOCACF.h"
#include "unitysdk/System/Object.h"

class EBNNPDIICBE;
namespace System { class Action; }

#define EBNNPDIICBE_AKOLCJIHGNF_NFBMMMNICAA_OFFSET UNITYSDK_OFFSET(0x154B3640)
#define EBNNPDIICBE_AKOLCJIHGNF__CTOR_OFFSET UNITYSDK_OFFSET(0x154B3630)

inline static constexpr unsigned int EBNNPDIICBE_AKOLCJIHGNF_TypeDefinitionIndex = 76351;

class EBNNPDIICBE_AKOLCJIHGNF : public ::System::Object
{
public:
	::EBNNPDIICBE* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18
	::System::Int32 DFAEJKIBHIJ; // 0x20
	::BGAOJHOCACF GJAIDBBKNBF; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNNPDIICBE_AKOLCJIHGNF__CTOR_OFFSET))(this);
	}

	::System::Void NFBMMMNICAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNNPDIICBE_AKOLCJIHGNF_NFBMMMNICAA_OFFSET))(this);
	}
};
