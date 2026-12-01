#pragma once
#include "unitysdk/unitysdk.h"

#define IJFDBJCGIGK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1483C330)
#define IJFDBJCGIGK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1483C690)
#define IJFDBJCGIGK__CTOR_OFFSET UNITYSDK_OFFSET(0x1483C4E0)

inline static constexpr unsigned int IJFDBJCGIGK_TypeDefinitionIndex = 59363;

class IJFDBJCGIGK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJFDBJCGIGK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJFDBJCGIGK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJFDBJCGIGK_BNAEBGCGAEL_OFFSET))(this);
	}
};
