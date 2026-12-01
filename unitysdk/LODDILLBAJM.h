#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define LODDILLBAJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFD7820)

inline static constexpr unsigned int LODDILLBAJM_TypeDefinitionIndex = 54328;

class LODDILLBAJM : public ::System::Attribute
{
public:
	::System::Type* GLCPJEGOOHM; // 0x10

	::System::Void _ctor(::System::Type* NJKCLKDKMGK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + LODDILLBAJM__CTOR_OFFSET))(this, NJKCLKDKMGK);
	}
};
