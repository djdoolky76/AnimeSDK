#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define HNNBBIEPJKJ_DIAFEOOCFEC_OFFSET UNITYSDK_OFFSET(0x188DB700)
#define HNNBBIEPJKJ_HFMHLFCJHKF_OFFSET UNITYSDK_OFFSET(0x188DB790)

inline static constexpr unsigned int HNNBBIEPJKJ_TypeDefinitionIndex = 58969;

class HNNBBIEPJKJ : public ::System::Object
{
public:
	static ::System::Boolean DIAFEOOCFEC(::System::String* BCEPDKEODDN)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + HNNBBIEPJKJ_DIAFEOOCFEC_OFFSET))(BCEPDKEODDN);
	}

	static ::System::Boolean HFMHLFCJHKF(::System::String* BCEPDKEODDN)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + HNNBBIEPJKJ_HFMHLFCJHKF_OFFSET))(BCEPDKEODDN);
	}
};
