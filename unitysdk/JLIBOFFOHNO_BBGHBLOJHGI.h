#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENFCHMFLPFJ;

#define JLIBOFFOHNO_BBGHBLOJHGI_KOFILLEMLIP_OFFSET UNITYSDK_OFFSET(0x1A0B2380)
#define JLIBOFFOHNO_BBGHBLOJHGI__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0B2370)

inline static constexpr unsigned int JLIBOFFOHNO_BBGHBLOJHGI_TypeDefinitionIndex = 95882;

class JLIBOFFOHNO_BBGHBLOJHGI : public ::System::Object
{
public:
	::System::Int32 FNAFPLLBPPB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_BBGHBLOJHGI__CTOR_OFFSET))(this);
	}

	::System::Boolean KOFILLEMLIP(::ENFCHMFLPFJ* HNCJDLDAJNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::ENFCHMFLPFJ*))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_BBGHBLOJHGI_KOFILLEMLIP_OFFSET))(this, HNCJDLDAJNM);
	}
};
