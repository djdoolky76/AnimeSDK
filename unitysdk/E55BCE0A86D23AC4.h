#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::FlatBuffers { class Verifier; }

#define E55BCE0A86D23AC4_AF173754CA38C67C_OFFSET UNITYSDK_OFFSET(0x7D99170)

inline static constexpr unsigned int E55BCE0A86D23AC4_TypeDefinitionIndex = 39152;

class E55BCE0A86D23AC4 : public ::System::Object
{
public:
	static ::System::Boolean AF173754CA38C67C(::Google::FlatBuffers::Verifier* F930A44CA1260183, ::System::UInt32 BD307A598A1CC72A)
	{
		return ((::System::Boolean(*)(::Google::FlatBuffers::Verifier*, ::System::UInt32))((::PBYTE)hIl2Cpp + E55BCE0A86D23AC4_AF173754CA38C67C_OFFSET))(F930A44CA1260183, BD307A598A1CC72A);
	}
};
