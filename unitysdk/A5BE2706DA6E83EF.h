#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define A5BE2706DA6E83EF_B90CB8ADF964BADF_OFFSET UNITYSDK_OFFSET(0x65CC7F0)
#define A5BE2706DA6E83EF_FE2AC4DABA2CD314_OFFSET UNITYSDK_OFFSET(0x65CC670)

inline static constexpr unsigned int A5BE2706DA6E83EF_TypeDefinitionIndex = 30494;

class A5BE2706DA6E83EF : public ::System::Object
{
public:
	static ::System::Boolean FE2AC4DABA2CD314(::System::Int32 E97B223B6B473C1B)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + A5BE2706DA6E83EF_FE2AC4DABA2CD314_OFFSET))(E97B223B6B473C1B);
	}

	static ::System::Boolean B90CB8ADF964BADF(::System::Int32 E97B223B6B473C1B)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + A5BE2706DA6E83EF_B90CB8ADF964BADF_OFFSET))(E97B223B6B473C1B);
	}
};
