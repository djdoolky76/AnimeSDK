#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define EMGBELOKLPK_KCJBIDBKIEI_OFFSET UNITYSDK_OFFSET(0x12F2BCA0)

inline static constexpr unsigned int EMGBELOKLPK_TypeDefinitionIndex = 85910;

class EMGBELOKLPK : public ::System::Object
{
public:
	static ::System::String* KCJBIDBKIEI(::System::UInt64 JGCGJCPCKAG, ::System::UInt32 CEANGCAPNAJ)
	{
		return ((::System::String*(*)(::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + EMGBELOKLPK_KCJBIDBKIEI_OFFSET))(JGCGJCPCKAG, CEANGCAPNAJ);
	}
};
