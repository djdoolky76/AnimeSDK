#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define CDGKPPPFFFA_HCCIJPCIIHF_NDFPBBEMODP_OFFSET UNITYSDK_OFFSET(0x18004880)
#define CDGKPPPFFFA_HCCIJPCIIHF__CTOR_OFFSET UNITYSDK_OFFSET(0x18004870)

inline static constexpr unsigned int CDGKPPPFFFA_HCCIJPCIIHF_TypeDefinitionIndex = 48991;

class CDGKPPPFFFA_HCCIJPCIIHF : public ::System::Object
{
public:
	::System::String* ODHLLIGGMKG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_HCCIJPCIIHF__CTOR_OFFSET))(this);
	}

	::System::String* NDFPBBEMODP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_HCCIJPCIIHF_NDFPBBEMODP_OFFSET))(this);
	}
};
