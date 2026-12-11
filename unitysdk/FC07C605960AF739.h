#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::FlatBuffers { class Verifier; }

#define FC07C605960AF739_AF173754CA38C67C_OFFSET UNITYSDK_OFFSET(0x81F3280)

inline static constexpr unsigned int FC07C605960AF739_TypeDefinitionIndex = 28249;

class FC07C605960AF739 : public ::System::Object
{
public:
	static ::System::Boolean AF173754CA38C67C(::Google::FlatBuffers::Verifier* F930A44CA1260183, ::System::UInt32 BD307A598A1CC72A)
	{
		return ((::System::Boolean(*)(::Google::FlatBuffers::Verifier*, ::System::UInt32))((::PBYTE)hIl2Cpp + FC07C605960AF739_AF173754CA38C67C_OFFSET))(F930A44CA1260183, BD307A598A1CC72A);
	}
};
