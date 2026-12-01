#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NPGMCAJDMEF;

#define FNECIFGGAHN_HDNJDIOLOHJ_JMAJBPOMKLB_OFFSET UNITYSDK_OFFSET(0x134B9270)
#define FNECIFGGAHN_HDNJDIOLOHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x134B9260)

inline static constexpr unsigned int FNECIFGGAHN_HDNJDIOLOHJ_TypeDefinitionIndex = 96639;

class FNECIFGGAHN_HDNJDIOLOHJ : public ::System::Object
{
public:
	::System::Int32 EJEDIOJICMF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNECIFGGAHN_HDNJDIOLOHJ__CTOR_OFFSET))(this);
	}

	::System::Boolean JMAJBPOMKLB(::NPGMCAJDMEF* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::NPGMCAJDMEF*))((::PBYTE)hIl2Cpp + FNECIFGGAHN_HDNJDIOLOHJ_JMAJBPOMKLB_OFFSET))(this, CLNKAKKJGIA);
	}
};
