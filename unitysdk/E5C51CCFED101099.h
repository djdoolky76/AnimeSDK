#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define E5C51CCFED101099_FA2C2170047F28F2_OFFSET UNITYSDK_OFFSET(0x9CA15C0)

inline static constexpr unsigned int E5C51CCFED101099_TypeDefinitionIndex = 22721;

class E5C51CCFED101099 : public ::System::Object
{
public:
	static ::System::Boolean FA2C2170047F28F2(::System::UInt32 F6551991E808B202, ::System::String* F908A2970518FF89)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + E5C51CCFED101099_FA2C2170047F28F2_OFFSET))(F6551991E808B202, F908A2970518FF89);
	}
};
