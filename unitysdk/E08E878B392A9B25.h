#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define E08E878B392A9B25_A0725F718D47907C_OFFSET UNITYSDK_OFFSET(0x9C82E00)
#define E08E878B392A9B25_A5F1AB717EA3AF57_OFFSET UNITYSDK_OFFSET(0x9C82E10)
#define E08E878B392A9B25__CTOR_OFFSET UNITYSDK_OFFSET(0x9C82E20)

inline static constexpr unsigned int E08E878B392A9B25_TypeDefinitionIndex = 22679;

class E08E878B392A9B25 : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E08E878B392A9B25__CTOR_OFFSET))(this);
	}

	::System::Int32 A0725F718D47907C(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + E08E878B392A9B25_A0725F718D47907C_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::Boolean A5F1AB717EA3AF57(::System::Object* EFF1A49B2A0B062F, ::System::Object* B2FA2A8D8BA6CCE4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + E08E878B392A9B25_A5F1AB717EA3AF57_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}
};
