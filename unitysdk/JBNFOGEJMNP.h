#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JBNFOGEJMNP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C910390)

inline static constexpr unsigned int JBNFOGEJMNP_TypeDefinitionIndex = 62088;

class JBNFOGEJMNP : public ::System::Object
{
public:
	::System::Int32 FBNBPADBMII; // 0x10
	::System::Int32 FEBOEAIFHGP; // 0x14

	::System::Void _ctor(::System::Int32 FBNBPADBMII, ::System::Int32 FEBOEAIFHGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JBNFOGEJMNP__CTOR_OFFSET))(this, FBNBPADBMII, FEBOEAIFHGP);
	}
};
