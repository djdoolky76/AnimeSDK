#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define E0A024C66E742FCB_BC9100ED4CE372AF_OFFSET UNITYSDK_OFFSET(0xB24C200)
#define E0A024C66E742FCB__CTOR_OFFSET UNITYSDK_OFFSET(0xB24C210)

inline static constexpr unsigned int E0A024C66E742FCB_TypeDefinitionIndex = 6804;

class E0A024C66E742FCB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0A024C66E742FCB__CTOR_OFFSET))(this);
	}

	static ::System::String* BC9100ED4CE372AF()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + E0A024C66E742FCB_BC9100ED4CE372AF_OFFSET))();
	}
};
