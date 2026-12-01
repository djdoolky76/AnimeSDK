#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define LIMNBKAOALJ__CTOR_OFFSET UNITYSDK_OFFSET(0x183D31D0)

inline static constexpr unsigned int LIMNBKAOALJ_TypeDefinitionIndex = 85733;

class LIMNBKAOALJ : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIMNBKAOALJ__CTOR_OFFSET))(this);
	}
};
