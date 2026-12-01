#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALEDBNLAHOP.h"

class LEBECIPEAFO;

#define CGADNDKOGMJ_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x1F25BB20)
#define CGADNDKOGMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1F25BCC0)

inline static constexpr unsigned int CGADNDKOGMJ_TypeDefinitionIndex = 98215;

class CGADNDKOGMJ : public ::ALEDBNLAHOP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGADNDKOGMJ__CTOR_OFFSET))(this);
	}

	::System::Boolean INFPHDFDNAK(::LEBECIPEAFO* JFBJFOIKIEJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::LEBECIPEAFO*))((::PBYTE)hIl2Cpp + CGADNDKOGMJ_INFPHDFDNAK_OFFSET))(this, JFBJFOIKIEJ);
	}
};
