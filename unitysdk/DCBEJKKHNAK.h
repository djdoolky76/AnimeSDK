#pragma once
#include "unitysdk/unitysdk.h"

#define DCBEJKKHNAK_JEEPLLBJAGM_OFFSET UNITYSDK_OFFSET(0x1FA7D6C0)
#define DCBEJKKHNAK_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x1FA7DA50)
#define DCBEJKKHNAK__CTOR_OFFSET UNITYSDK_OFFSET(0x1FA7D9C0)

inline static constexpr unsigned int DCBEJKKHNAK_TypeDefinitionIndex = 99047;

class DCBEJKKHNAK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCBEJKKHNAK__CTOR_OFFSET))(this);
	}

	::System::Void JEEPLLBJAGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCBEJKKHNAK_JEEPLLBJAGM_OFFSET))(this);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCBEJKKHNAK_MHJLNELDCEP_OFFSET))(this);
	}
};
