#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define E250FA512D1AE2E9_AA56BF874B797AD3_OFFSET UNITYSDK_OFFSET(0xCD0B400)
#define E250FA512D1AE2E9_B51A009421D25E5E_OFFSET UNITYSDK_OFFSET(0xCD0B2C0)
#define E250FA512D1AE2E9_B881C55B940BD7C6_OFFSET UNITYSDK_OFFSET(0xCD0B570)
#define E250FA512D1AE2E9_F17CA63776558758_OFFSET UNITYSDK_OFFSET(0xCD0B680)

inline static constexpr unsigned int E250FA512D1AE2E9_TypeDefinitionIndex = 16069;

class E250FA512D1AE2E9 : public ::System::Object
{
public:
	static ::System::Int32 B51A009421D25E5E(::System::String* BF834F5665C88EA2, ::System::String* E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + E250FA512D1AE2E9_B51A009421D25E5E_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
	}

	static ::System::Boolean B881C55B940BD7C6(::System::String* E8EE855F8FC58C4C, ::System::String* A0155F2B312CF954, ::System::String* E45CE7A56D9DD493)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + E250FA512D1AE2E9_B881C55B940BD7C6_OFFSET))(E8EE855F8FC58C4C, A0155F2B312CF954, E45CE7A56D9DD493);
	}

	static ::System::Boolean F17CA63776558758(::System::String* BA5D5CDA73A672EC)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + E250FA512D1AE2E9_F17CA63776558758_OFFSET))(BA5D5CDA73A672EC);
	}

	static ::System::Int32 AA56BF874B797AD3(::System::String* FF234AD3F764F6AB, ::System::Int32 A766843D968F3F74, ::System::Int32& ECBFB865CE617140)
	{
		return ((::System::Int32(*)(::System::String*, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + E250FA512D1AE2E9_AA56BF874B797AD3_OFFSET))(FF234AD3F764F6AB, A766843D968F3F74, ECBFB865CE617140);
	}
};
