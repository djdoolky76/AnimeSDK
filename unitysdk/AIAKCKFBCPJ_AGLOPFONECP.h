#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AIAKCKFBCPJ_AGLOPFONECP_EOLFJLOLAMH_OFFSET UNITYSDK_OFFSET(0x1578A3E0)
#define AIAKCKFBCPJ_AGLOPFONECP__CTOR_OFFSET UNITYSDK_OFFSET(0x1578A3D0)

inline static constexpr unsigned int AIAKCKFBCPJ_AGLOPFONECP_TypeDefinitionIndex = 62591;

class AIAKCKFBCPJ_AGLOPFONECP : public ::System::Object
{
public:
	::System::Int32 MJLHMCNOMAK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIAKCKFBCPJ_AGLOPFONECP__CTOR_OFFSET))(this);
	}

	::System::Boolean EOLFJLOLAMH(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIAKCKFBCPJ_AGLOPFONECP_EOLFJLOLAMH_OFFSET))(this, NPEBDKCKMOI);
	}
};
