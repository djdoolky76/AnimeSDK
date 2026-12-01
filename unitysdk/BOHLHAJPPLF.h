#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define BOHLHAJPPLF__CTOR_OFFSET UNITYSDK_OFFSET(0x16793430)

inline static constexpr unsigned int BOHLHAJPPLF_TypeDefinitionIndex = 69655;

class BOHLHAJPPLF : public ::System::Object
{
public:
	::System::String* FKBFHPKBCKL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOHLHAJPPLF__CTOR_OFFSET))(this);
	}
};
