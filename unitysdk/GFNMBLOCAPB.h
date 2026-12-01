#pragma once
#include "unitysdk/unitysdk.h"

class FJDHFOKIAAH;
namespace System { class Action; }

#define GFNMBLOCAPB_KAIGNHDABMC_OFFSET UNITYSDK_OFFSET(0x1FB22B40)
#define GFNMBLOCAPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB22B20)

inline static constexpr unsigned int GFNMBLOCAPB_TypeDefinitionIndex = 97358;

class GFNMBLOCAPB
{
public:
	::System::Void _ctor(::FJDHFOKIAAH* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::FJDHFOKIAAH*))((::PBYTE)hIl2Cpp + GFNMBLOCAPB__CTOR_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void KAIGNHDABMC(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + GFNMBLOCAPB_KAIGNHDABMC_OFFSET))(this, FBOBPCBMJCP);
	}
};
