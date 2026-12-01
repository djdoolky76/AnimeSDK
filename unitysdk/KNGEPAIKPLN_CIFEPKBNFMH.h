#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNGEPAIKPLN_HFANAAPEHFO.h"

class KNGEPAIKPLN;

#define KNGEPAIKPLN_CIFEPKBNFMH__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6FB060)

inline static constexpr unsigned int KNGEPAIKPLN_CIFEPKBNFMH_TypeDefinitionIndex = 54154;

class KNGEPAIKPLN_CIFEPKBNFMH : public ::KNGEPAIKPLN_HFANAAPEHFO
{
public:
	::System::Void _ctor(::KNGEPAIKPLN* KEMGANFMKKI)
	{
		return ((::System::Void(*)(::PVOID, ::KNGEPAIKPLN*))((::PBYTE)hIl2Cpp + KNGEPAIKPLN_CIFEPKBNFMH__CTOR_OFFSET))(this, KEMGANFMKKI);
	}
};
