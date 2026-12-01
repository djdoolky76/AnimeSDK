#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IMOGAOBIKAG;

#define ALKHOGLKMBI_HEBMLLIKCMA_LNCFIKNLJHL_OFFSET UNITYSDK_OFFSET(0x19010860)
#define ALKHOGLKMBI_HEBMLLIKCMA__CTOR_OFFSET UNITYSDK_OFFSET(0x19010850)

inline static constexpr unsigned int ALKHOGLKMBI_HEBMLLIKCMA_TypeDefinitionIndex = 17883;

class ALKHOGLKMBI_HEBMLLIKCMA : public ::System::Object
{
public:
	::System::Int32 KFKJIFEFFID; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKHOGLKMBI_HEBMLLIKCMA__CTOR_OFFSET))(this);
	}

	::System::Boolean LNCFIKNLJHL(::IMOGAOBIKAG* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::IMOGAOBIKAG*))((::PBYTE)hIl2Cpp + ALKHOGLKMBI_HEBMLLIKCMA_LNCFIKNLJHL_OFFSET))(this, CLNKAKKJGIA);
	}
};
